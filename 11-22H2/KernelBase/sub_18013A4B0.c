/*
 * XREFs of sub_18013A4B0 @ 0x18013A4B0
 * Callers:
 *     sub_180139390 @ 0x180139390 (sub_180139390.c)
 *     sub_18013987C @ 0x18013987C (sub_18013987C.c)
 *     sub_1801399A0 @ 0x1801399A0 (sub_1801399A0.c)
 *     sub_18013AA60 @ 0x18013AA60 (sub_18013AA60.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B680 (atexit.c)
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 *__fastcall sub_18013A4B0(__int64 a1, void (__cdecl *a2)())
{
  BOOL v4; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v5; // [rsp+28h] [rbp-30h] BYREF
  int v6; // [rsp+30h] [rbp-28h]
  __int64 *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180383DF8, 0, &v4, (LPVOID *)&v7) && v4 )
  {
    v5 = &stru_180383DF8;
    v7 = &qword_180383E00;
    qword_180383E00 = (__int64)off_1801B6098;
    qword_180383E18 = (__int64)&unk_180380EA8;
    atexit(a2);
    v6 = 0;
    sub_180079FDC(&v5);
  }
  return v7;
}
