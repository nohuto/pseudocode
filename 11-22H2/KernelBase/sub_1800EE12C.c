/*
 * XREFs of sub_1800EE12C @ 0x1800EE12C
 * Callers:
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B680 (atexit.c)
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 */

__int64 *__fastcall sub_1800EE12C(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180384730, 0, (PBOOL)&v6, (LPVOID *)&v7) && (_DWORD)v6 )
  {
    v4 = &stru_180384730;
    v7 = &qword_180384738;
    qword_180384738 = (__int64)off_1802296F0;
    qword_180384750 = (__int64)&unk_180380320;
    atexit(a2);
    v5 = 0;
    sub_180079FDC(&v4);
  }
  return v7;
}
