/*
 * XREFs of WluiiWaitForServer @ 0x14001FDE0
 * Callers:
 *     WluiDisplayLocked @ 0x1400058D4 (WluiDisplayLocked.c)
 *     WluiDisplayStatus @ 0x14001CCA0 (WluiDisplayStatus.c)
 *     WluiReleaseContext @ 0x14001FF14 (WluiReleaseContext.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x140020664 (WluiWaitForLockScreenDismiss.c)
 *     WluiRequestCredentials @ 0x140020720 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14002083C (WluiReportResult.c)
 *     WluiDisplayWelcome @ 0x140022A68 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140022B24 (WluiNotifyUserIsLoggedOn.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022B9C (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiFinishOperation @ 0x140022C5C (WluiFinishOperation.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400396FC (WluiGetShutdownResolverInfo.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400B0844 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400B0954 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400B0A68 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x1400B0BA0 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x1400B0C3C (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x1400B0D80 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400B0E7C (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x1400B0F98 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400B1078 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x1400B11FC (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x1400B12BC (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x1400B1534 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x1400B1670 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x1400B1760 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14001C430 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x140036478 (WluiiShutdownImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400E26D0 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    WluiiShutdownImpl(1LL);
  }
  v2 = ServerReadyEvent;
  if ( ServerReadyEvent )
  {
    if ( !SessionId )
    {
LABEL_11:
      while ( RpcMgmtIsServerListening(Binding) == 1715 )
        Sleep(0x12Cu);
      dword_1400E26D0 = 1;
      return 1LL;
    }
  }
  else
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)WluiiStartupImpl(0, phNewToken, &v3) )
        goto LABEL_11;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1u, phNewToken, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( v2 && !WaitForSingleObject(v2, 0xEA60u) )
    goto LABEL_11;
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
