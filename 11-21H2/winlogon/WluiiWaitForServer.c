/*
 * XREFs of WluiiWaitForServer @ 0x1400129D0
 * Callers:
 *     WluiDisplayLocked @ 0x140005780 (WluiDisplayLocked.c)
 *     WluiRequestCredentials @ 0x14000A06C (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14000A46C (WluiReportResult.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000A6A0 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayStatus @ 0x140011EBC (WluiDisplayStatus.c)
 *     WluiReleaseContext @ 0x140012D18 (WluiReleaseContext.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     WluiGetShutdownResolverInfo @ 0x1400189CC (WluiGetShutdownResolverInfo.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiFinishOperation @ 0x14002D49C (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14002D554 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiDisplayWelcome @ 0x14003A1A8 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14003ABB0 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14009AE7C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x14009AF8C (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x14009B0A0 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14009B188 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14009B224 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x14009B368 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x14009B464 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x14009B580 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x14009B660 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x14009B7F0 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x14009B8B0 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x14009BB08 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14009BC44 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x14009BD34 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x1400097F4 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x14000BAB0 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400CB548 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    WluiiShutdownImpl(1);
  }
  v2 = ServerReadyEvent;
  if ( ServerReadyEvent )
  {
    if ( !SessionId )
    {
LABEL_14:
      while ( RpcMgmtIsServerListening(Binding) == 1715 )
        Sleep(0x12Cu);
      dword_1400CB548 = 1;
      return 1LL;
    }
  }
  else
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)WluiiStartupImpl(0, hObject, &v3) )
        goto LABEL_14;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( v2 && !WaitForSingleObject(v2, 0xEA60u) )
    goto LABEL_14;
LABEL_16:
  WluiiShutdownImpl(1);
  return 0LL;
}
