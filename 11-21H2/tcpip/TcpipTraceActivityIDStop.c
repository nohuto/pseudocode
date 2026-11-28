/*
 * XREFs of TcpipTraceActivityIDStop @ 0x1C00AD1DC
 * Callers:
 *     TcpCleanupSynTcb @ 0x1C00970CC (TcpCleanupSynTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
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
