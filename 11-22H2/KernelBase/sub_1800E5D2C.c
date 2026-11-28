/*
 * XREFs of sub_1800E5D2C @ 0x1800E5D2C
 * Callers:
 *     sub_1800DF180 @ 0x1800DF180 (sub_1800DF180.c)
 *     sub_1800DFC64 @ 0x1800DFC64 (sub_1800DFC64.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B680 (atexit.c)
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 */

__int64 *__fastcall sub_1800E5D2C(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180384398, 0, (PBOOL)&v6, (LPVOID *)&v7) && (_DWORD)v6 )
  {
    v4 = &stru_180384398;
    v7 = &qword_1803843A0;
    qword_1803843A0 = (__int64)off_1802296F0;
    qword_1803843B8 = (__int64)&unk_1803802E8;
    atexit(a2);
    v5 = 0;
    sub_180079FDC(&v4);
  }
  return v7;
}
