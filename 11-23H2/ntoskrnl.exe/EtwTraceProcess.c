/*
 * XREFs of EtwTraceProcess
 * Callers:
 *     PspExitProcess
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EtwpAppStateChangeSummaryShouldLogCommandLine
 *     EtwpEnumerateAddressSpace
 *     EtwpInitStateChangeInfo
 *     EtwpLogProcessPerfCtrs
 *     EtwpWriteAppStateChange
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteProcessEvent
 *     EtwpWriteProcessStarted
 *     ExFreePoolWithTag
 *     IoSetThreadHardErrorMode
 *     memset
 */

void __fastcall EtwTraceProcess(PEPROCESS Process, __int16 a2)
{
  unsigned __int8 **v4; // rbx
  BOOLEAN v5; // bl
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v7; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v9[112]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v10[208]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0LL;
  memset(v10, 0, 0x198uLL);
  v6 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a2 == 770 )
  {
    if ( (PerfGlobalGroupMask[0] & 0xC004) != 0 )
    {
      v5 = IoSetThreadHardErrorMode(0);
      EtwpEnumerateAddressSpace((__int64)Process, 0LL, (int *)PerfGlobalGroupMask);
      IoSetThreadHardErrorMode(v5);
    }
    if ( (PerfGlobalGroupMask[0] & 8) != 0 )
    {
      EtwpLogProcessPerfCtrs((__int64)Process);
    }
  }
  EtwpWriteProcessEvent((__int64)Process, a2, (int *)&v6, v10, (unsigned __int16 *)P, (__int64)&v7);
  v4 = (unsigned __int8 **)v7;
  if ( a2 == 769 && dword_140C042E8 && tlgKeywordOn((__int64)&dword_140C042E8, 0x600000000003LL) )
  {
    memset(v9, 0, 0x62uLL);
    EtwpWriteProcessStarted(Process, (int *)&v6, (__int64)v10, (unsigned __int16 *)P, v4);
    EtwpInitStateChangeInfo(Process, v9);
    *(_WORD *)v9 = 0;
    EtwpWriteAppStateChange((__int64)v9);
    if ( !EtwpAppStateChangeSummaryShouldLogCommandLine((__int64)Process) )
    {
      LOWORD(P[0]) = 0;
    }
    EtwpWriteAppStateChangeSummary((__int64)Process, v9, 0LL, (__int64)v10, (int *)&v6, (unsigned __int16 *)P);
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
