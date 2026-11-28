/*
 * XREFs of WluiiWaitForServer @ 0x14001FDF0
 * Callers:
 *     WluiDisplayLocked @ 0x1400058D4 (WluiDisplayLocked.c)
 *     WluiDisplayStatus @ 0x14001CCB0 (WluiDisplayStatus.c)
 *     WluiReleaseContext @ 0x14001FF24 (WluiReleaseContext.c)
 *     WluiInformLogonUI @ 0x140020570 (WluiInformLogonUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x140020674 (WluiWaitForLockScreenDismiss.c)
 *     WluiRequestCredentials @ 0x140020730 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14002084C (WluiReportResult.c)
 *     WluiDisplayWelcome @ 0x140022A78 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140022B34 (WluiNotifyUserIsLoggedOn.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022BAC (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiFinishOperation @ 0x140022C6C (WluiFinishOperation.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400397CC (WluiGetShutdownResolverInfo.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400B19F4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400B1B04 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400B1C18 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x1400B1D50 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x1400B1DEC (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x1400B1F30 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400B202C (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x1400B2148 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400B2228 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x1400B23AC (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x1400B246C (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x1400B26E4 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x1400B2820 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x1400B2910 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14001C440 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x1400364E8 (WluiiShutdownImpl.c)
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
      dword_1400E36D0 = 1;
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
