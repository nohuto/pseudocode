/*
 * XREFs of sub_180140D68 @ 0x180140D68
 * Callers:
 *     sub_18013DE28 @ 0x18013DE28 (sub_18013DE28.c)
 *     sub_18013E008 @ 0x18013E008 (sub_18013E008.c)
 *     sub_18013E204 @ 0x18013E204 (sub_18013E204.c)
 * Callees:
 *     sub_18006B07C @ 0x18006B07C (sub_18006B07C.c)
 *     sub_180140E1C @ 0x180140E1C (sub_180140E1C.c)
 */

__int64 __fastcall sub_180140D68(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // r11
  _WORD *v9; // rdi
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  result = sub_180140E1C(a1, a2, &v10);
  if ( (int)result < 0 )
    return result;
  v8 = v7 - v10;
  v9 = (_WORD *)(a1 + 2 * v10);
  if ( v8 <= 1 )
  {
    if ( !a1 )
      return 2147942487LL;
    result = 2147942522LL;
    goto LABEL_9;
  }
  v10 = 0LL;
  result = sub_18006B07C(v9, v8, &v10, (__int64)L")");
  v9 += v10;
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147024774 )
  {
LABEL_9:
    if ( a4 )
      *a4 = v9;
  }
  return result;
}
