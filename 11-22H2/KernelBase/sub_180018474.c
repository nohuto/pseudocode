/*
 * XREFs of sub_180018474 @ 0x180018474
 * Callers:
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001B918 @ 0x18001B918 (sub_18001B918.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_180084D80 @ 0x180084D80 (sub_180084D80.c)
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     sub_180152FD8 @ 0x180152FD8 (sub_180152FD8.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B680 (atexit.c)
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 */

__int64 *__fastcall sub_180018474(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180383CD8, 0, (PBOOL)&v6, (LPVOID *)&v7) && (_DWORD)v6 )
  {
    v4 = &stru_180383CD8;
    v7 = &qword_180383CE0;
    qword_180383CE0 = (__int64)off_1801B6098;
    qword_180383CF8 = (__int64)&unk_180380F50;
    atexit(a2);
    v5 = 0;
    sub_180079FDC(&v4);
  }
  return v7;
}
