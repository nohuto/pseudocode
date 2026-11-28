/*
 * XREFs of TcpipTraceActivityIDStop @ 0x1C00AC414
 * Callers:
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014EC70 (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpipTraceActivityIDStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = 0LL;
    v2[0] = a1;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
