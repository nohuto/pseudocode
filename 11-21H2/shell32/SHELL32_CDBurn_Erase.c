/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x180314910
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007CBF0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1802040F0 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rax
  CCDBurn *v4; // rdi
  unsigned int v5; // ebx

  v2 = (CCDBurn *)operator new(0x420uLL);
  if ( v2 && (v3 = CCDBurn::CCDBurn(v2), (v4 = v3) != 0LL) )
  {
    v5 = CCDBurn::_EraseSpecificDrive(v3, a1);
    CCDBurn::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
