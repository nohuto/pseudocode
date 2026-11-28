/*
 * XREFs of sub_180057998 @ 0x180057998
 * Callers:
 *     sub_1800578B4 @ 0x1800578B4 (sub_1800578B4.c)
 * Callees:
 *     sub_180057AF4 @ 0x180057AF4 (sub_180057AF4.c)
 *     sub_180057F18 @ 0x180057F18 (sub_180057F18.c)
 *     sub_180078B50 @ 0x180078B50 (sub_180078B50.c)
 */

__int64 __fastcall sub_180057998(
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
    return sub_180057F18(a5, v11, a7, a8, v12);
  }
  if ( *a4 != 2 )
  {
    if ( *a4 == 7 && a6 )
      return sub_180078B50(a5, a6, a7, a8, a9);
    return a8;
  }
  v13 = a3 & 0x10000000;
  if ( a6 )
  {
    v12 = a9;
    if ( v13 )
    {
      v11 = a6;
      return sub_180057F18(a5, v11, a7, a8, v12);
    }
    result = sub_180057AF4(a1, a2, a4, a5, a6, a7, a8, a9);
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
