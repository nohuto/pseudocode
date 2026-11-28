/*
 * XREFs of ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z @ 0x18029818C
 * Callers:
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z @ 0x1802983B8 (-StringToCLSID@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z @ 0x1802A1054 (-StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexStringToDword(unsigned __int16 **a1, unsigned int *a2, int a3, unsigned __int16 a4)
{
  unsigned int v4; // r11d
  int v6; // ecx
  unsigned int v7; // r10d
  unsigned __int16 *v9; // rdx
  int v10; // eax
  bool v12; // zf

  v4 = 0;
  *a2 = 0;
  v6 = 0;
  v7 = 0;
  while ( v6 < a3 )
  {
    v9 = *a1;
    if ( (unsigned __int16)(**a1 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v9 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v9 - 97) > 5u )
          return 0LL;
        v10 = *v9 - 87;
      }
      else
      {
        v10 = *v9 - 55;
      }
    }
    else
    {
      v10 = *v9 - 48;
    }
    v7 = v10 + 16 * v7;
    *a1 = v9 + 1;
    ++v6;
    *a2 = v7;
  }
  if ( !a4 )
    return 1LL;
  v12 = *(*a1)++ == a4;
  LOBYTE(v4) = v12;
  return v4;
}
