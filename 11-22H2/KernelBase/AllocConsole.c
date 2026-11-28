/*
 * XREFs of AllocConsole @ 0x1801729D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BC5C @ 0x18006BC5C (sub_18006BC5C.c)
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  _OWORD v2[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = 0LL;
  RtlEnterCriticalSection(&stru_180382220);
  if ( (_BYTE)qword_180382210 )
  {
    v0 = -1073741790;
  }
  else
  {
    v0 = sub_18006C510((__int64)v2);
    if ( v0 >= 0 )
      sub_18006BC5C((__int64)v2);
  }
  RtlLeaveCriticalSection(&stru_180382220);
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
