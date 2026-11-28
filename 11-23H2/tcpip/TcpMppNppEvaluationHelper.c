/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x1C0150D4C
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C0150EC0 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     TcpMppRecordHighestSample @ 0x1C0150F40 (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x1C0150F64 (TcpMppRecordLowestSample.c)
 */

__int64 TcpMppNppEvaluationHelper()
{
  bool v0; // bl
  __int32 v1; // r8d
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int32 SystemInformation[16]; // [rsp+20h] [rbp-1B8h] BYREF
  _DWORD v5[88]; // [rsp+60h] [rbp-178h] BYREF

  memset(v5, 0, 0x158uLL);
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v0 = ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0;
  if ( ZwQuerySystemInformation(SystemPerformanceInformation, v5, 0x158u, 0LL) < 0 || v0 )
  {
    LODWORD(v2) = 0xFFFF;
    SystemInformation[3] = 0;
    v5[29] = 0;
  }
  else
  {
    v1 = v5[29];
    v2 = 0xFFFF * (unsigned __int64)v5[29] / (unsigned int)SystemInformation[3];
    if ( SystemInformation[3] )
    {
      _InterlockedExchange(&dword_1C0221968, SystemInformation[3]);
      v1 = v5[29];
    }
    if ( v1 )
      _InterlockedExchange(&dword_1C022196C, v1);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_1C0221954, (unsigned int)v2);
  else
    TcpMppRecordLowestSample(&dword_1C0221954, (unsigned int)v2);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_1C0221958, (unsigned int)v2);
  else
    TcpMppRecordHighestSample(&dword_1C0221958, (unsigned int)v2);
  result = TcpMppRecordHighestSample(&dword_1C022195C, (unsigned int)v2);
  _InterlockedExchange(&dword_1C0221964, v2);
  return result;
}
