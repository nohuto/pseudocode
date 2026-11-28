/*
 * XREFs of sub_180016A54 @ 0x180016A54
 * Callers:
 *     sub_180015E14 @ 0x180015E14 (sub_180015E14.c)
 *     sub_180151168 @ 0x180151168 (sub_180151168.c)
 *     sub_1801744C8 @ 0x1801744C8 (sub_1801744C8.c)
 * Callees:
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     sub_1800437F0 @ 0x1800437F0 (sub_1800437F0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 */

__int64 __fastcall sub_180016A54(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // r8
  _BYTE v8[4096]; // [rsp+30h] [rbp-1018h] BYREF

  result = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      sub_1800437B4(v8, 2048LL, L"%hs", a3);
      return sub_1800437F0(a1, 2048LL, v7, v8, a4);
    }
    else
    {
      return sub_1800437B4(a1, 2048LL, L"%hs", a3);
    }
  }
  else
  {
    *a1 = 0;
  }
  return result;
}
