/*
 * XREFs of sub_18000A2B8 @ 0x18000A2B8
 * Callers:
 *     sub_18000A098 @ 0x18000A098 (sub_18000A098.c)
 *     sub_18000A110 @ 0x18000A110 (sub_18000A110.c)
 *     sub_18000A1CC @ 0x18000A1CC (sub_18000A1CC.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 *     sub_18016BBE0 @ 0x18016BBE0 (sub_18016BBE0.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B680 (atexit.c)
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 */

__int64 *__fastcall sub_18000A2B8(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&InitOnce, 0, (PBOOL)&v6, (LPVOID *)&v7) && (_DWORD)v6 )
  {
    v4 = &InitOnce;
    v7 = &qword_180384050;
    qword_180384050 = (__int64)off_1801B6098;
    qword_180384068 = (__int64)&unk_180380F98;
    atexit(a2);
    v5 = 0;
    sub_180079FDC(&v4);
  }
  return v7;
}
