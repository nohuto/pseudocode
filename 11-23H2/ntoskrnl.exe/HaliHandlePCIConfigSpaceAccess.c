/*
 * XREFs of HaliHandlePCIConfigSpaceAccess
 * Callers:
 *     <none>
 * Callees:
 *     HaliPciInterfaceReadConfig
 *     HalpPCIConfig
 */

__int64 __fastcall HaliHandlePCIConfigSpaceAccess(char a1, int a2, unsigned int a3, _WORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // r11d
  unsigned int v7; // r8d

  v4 = 0;
  if ( a2 == 3320 )
  {
    dword_140D186C8 = *(_DWORD *)a4;
    byte_140D186CC = 1;
  }
  else if ( (unsigned int)(a2 - 3324) <= 3 && byte_140D186CC )
  {
    v6 = (dword_140D186C8 & 0xFC) + a2 - 3324;
    v7 = (dword_140D186C8 & 0x700 | ((unsigned int)dword_140D186C8 >> 8) & 0xF8) >> 3;
    if ( a1 )
    {
      HaliPciInterfaceReadConfig(0LL, BYTE2(dword_140D186C8), v7, a4, v6, a3);
    }
    else
    {
      HalpPCIConfig(0LL, BYTE2(dword_140D186C8), v7, a4, v6, a3, 1);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
