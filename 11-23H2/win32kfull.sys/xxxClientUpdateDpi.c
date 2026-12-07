/*
 * XREFs of xxxClientUpdateDpi
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 */

__int64 __fastcall xxxClientUpdateDpi(int a1, __int64 a2)
{
  int v2; // ebx
  ULONG64 v3; // rcx
  char v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v6 = 0;
  v7 = a1;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v5, a2);
  EtwTraceBeginCallback(58LL);
  v2 = KeUserModeCallback(58LL, (__int64)&v7, 4LL, (__int64)&v8, (__int64)&v6);
  EtwTraceEndCallback(58LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v5);
  if ( v2 < 0 || v6 != 24 )
  {
    return 0LL;
  }
  v3 = v8;
  if ( v8 + 8 < v8 || v8 + 8 > MmUserProbeAddress )
  {
    v3 = MmUserProbeAddress;
  }
  return *(_QWORD *)v3;
}
