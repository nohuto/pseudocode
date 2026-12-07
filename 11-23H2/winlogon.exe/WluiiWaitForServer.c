/*
 * XREFs of WluiiWaitForServer
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z
 *     WluiClearUIState
 *     WluiDelayLocked
 *     WluiDisplayLocked
 *     WluiDisplayMessage
 *     WluiDisplayRequestCredentialsError
 *     WluiDisplaySecurityOptions
 *     WluiDisplaySequentialLogonPrompt
 *     WluiDisplayStatus
 *     WluiDisplayWelcome
 *     WluiFinishOperation
 *     WluiGetShutdownResolverInfo
 *     WluiInformLogonUI
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiNotifyUserIsLoggedOn
 *     WluiPrepareWebDialog
 *     WluiPromptForCredentials
 *     WluiReleaseContext
 *     WluiReportResult
 *     WluiRequestCredentials
 *     WluiSecureDelayLocked
 *     WluiSecureDisplayLocked
 *     WluiWaitForLockScreenDismiss
 *     WluiWaitForWebDialogComplete
 * Callees:
 *     WluiiShutdownImpl
 *     WluiiStartupImpl
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400E36D0 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
    {
      return 1LL;
    }
    WluiiShutdownImpl(1);
  }
  v2 = ServerReadyEvent;
  if ( ServerReadyEvent )
  {
    if ( !SessionId )
    {
LABEL_11:
      while ( RpcMgmtIsServerListening(Binding) == 1715 )
      {
        Sleep(0x12Cu);
      }
      dword_1400E36D0 = 1;
      return 1LL;
    }
  }
  else
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)WluiiStartupImpl(0, phNewToken, &v3) )
      {
        goto LABEL_11;
      }
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1, phNewToken, &v3) )
    {
      goto LABEL_16;
    }
    v2 = ServerReadyEvent;
  }
  if ( v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
    goto LABEL_11;
  }
LABEL_16:
  WluiiShutdownImpl(1);
  return 0LL;
}
