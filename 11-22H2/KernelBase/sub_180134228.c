/*
 * XREFs of sub_180134228 @ 0x180134228
 * Callers:
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 * Callees:
 *     sub_18006D284 @ 0x18006D284 (sub_18006D284.c)
 */

__int64 __fastcall sub_180134228(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5, __int64 *a6)
{
  int v8; // edx
  __int64 v9; // rdi
  _QWORD v11[7]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    if ( a4 >= 0x7FFFFFFF )
    {
      v8 = -2147024809;
LABEL_6:
      *a1 = 0;
      return (unsigned int)v8;
    }
    v11[0] = 0LL;
    v8 = sub_18006D284(a1, a2, v11, a3, a4);
    v9 = a2 - v11[0];
    if ( v8 >= 0 || v8 == -2147024774 )
    {
      if ( a5 )
        *a5 = &a1[v11[0]];
      if ( a6 )
        *a6 = v9;
    }
  }
  else
  {
    v8 = -2147024809;
    if ( a2 )
      goto LABEL_6;
  }
  return (unsigned int)v8;
}
