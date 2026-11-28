/*
 * XREFs of FixRegData @ 0x180057888
 * Callers:
 *     QueryValueInternalA @ 0x1800577A4 (QueryValueInternalA.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x1800579E4 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180057E08 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180078A40 (NullTerminateRegMultiSzString.c)
 */

__int64 __fastcall FixRegData(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        char a9)
{
  __int64 result; // rax
  int v11; // edx
  char v12; // al
  int v13; // r8d

  if ( *a4 == 1 )
  {
    v11 = a6;
    if ( !a6 )
      return a8;
    v12 = a9;
    return NullTerminateRegSzString(a5, v11, a7, a8, v12);
  }
  if ( *a4 != 2 )
  {
    if ( *a4 == 7 && a6 )
      return NullTerminateRegMultiSzString(a5, a6, a7, a8, a9);
    return a8;
  }
  v13 = a3 & 0x10000000;
  if ( a6 )
  {
    v12 = a9;
    if ( v13 )
    {
      v11 = a6;
      return NullTerminateRegSzString(a5, v11, a7, a8, v12);
    }
    result = NullTerminateRegExpandSzString(a1, a2, a4, a5, a6, a7, a8, a9);
  }
  else
  {
    if ( v13 )
      return a8;
    result = a8;
  }
  *a4 = 1;
  return result;
}
