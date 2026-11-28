/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x1C013CB98
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C013CD10 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpMppRecordHighestSample @ 0x1C013CD90 (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x1C013CDB4 (TcpMppRecordLowestSample.c)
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
      _InterlockedExchange(&dword_1C0218588, SystemInformation[3]);
      v1 = v5[29];
    }
    if ( v1 )
      _InterlockedExchange(&dword_1C021858C, v1);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_1C0218574, (unsigned int)v2);
  else
    TcpMppRecordLowestSample(&dword_1C0218574, (unsigned int)v2);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_1C0218578, (unsigned int)v2);
  else
    TcpMppRecordHighestSample(&dword_1C0218578, (unsigned int)v2);
  result = TcpMppRecordHighestSample(&dword_1C021857C, (unsigned int)v2);
  _InterlockedExchange(&dword_1C0218584, v2);
  return result;
}
