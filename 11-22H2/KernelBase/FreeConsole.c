/*
 * XREFs of FreeConsole @ 0x1800B05F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BC5C @ 0x18006BC5C (sub_18006BC5C.c)
 *     sub_1800B0664 @ 0x1800B0664 (sub_1800B0664.c)
 */

BOOL __stdcall FreeConsole()
{
  _OWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-18h]

  RtlEnterCriticalSection(&stru_180382220);
  if ( (_BYTE)qword_180382210 )
  {
    sub_1800B0664(&xmmword_1803821E0);
    memset(v1, 0, sizeof(v1));
    v2 = 0LL;
    sub_18006BC5C((__int64)v1);
  }
  RtlLeaveCriticalSection(&stru_180382220);
  return 1;
}
