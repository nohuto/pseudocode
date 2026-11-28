/*
 * XREFs of AttachConsole @ 0x1800AB620
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BC5C @ 0x18006BC5C (sub_18006BC5C.c)
 *     sub_1800AB6B8 @ 0x1800AB6B8 (sub_1800AB6B8.c)
 */

BOOL __stdcall AttachConsole(DWORD dwProcessId)
{
  __int64 v1; // rbx
  NTSTATUS v2; // ebx
  _OWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  v1 = (int)dwProcessId;
  memset(v4, 0, sizeof(v4));
  v5 = 0LL;
  RtlEnterCriticalSection(&stru_180382220);
  if ( (_BYTE)qword_180382210 )
  {
    v2 = -1073741790;
  }
  else
  {
    v2 = sub_1800AB6B8(v4, v1);
    if ( v2 >= 0 )
      sub_18006BC5C((__int64)v4);
  }
  RtlLeaveCriticalSection(&stru_180382220);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
