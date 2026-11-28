/*
 * XREFs of WluiiShutdownImpl @ 0x140036478
 * Callers:
 *     WluiiStartupImpl @ 0x14001C430 (WluiiStartupImpl.c)
 *     WluiiWaitForServer @ 0x14001FDE0 (WluiiWaitForServer.c)
 *     WluiShutdown @ 0x1400363E4 (WluiShutdown.c)
 *     WluiReleaseUI @ 0x140036438 (WluiReleaseUI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WluiiShutdownImpl(int a1)
{
  RPC_STATUS v2; // eax
  unsigned __int32 v3; // ebx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start, 0, 0LL);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
    v3 = v2;
  }
  else
  {
    v3 = 0;
  }
  dword_1400E26D0 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v3 = RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      if ( WaitForSingleObject(hTargetProcessHandle, 0x2710u) )
        TerminateProcess(hTargetProcessHandle, 0);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
    }
    NtDeleteWnfStateName(&_wnfState);
  }
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop, 0, 0LL);
  return v3;
}
