/*
 * XREFs of PostIAMShellHookMessage
 * Callers:
 *     ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 *     ?RequestModernAppClose@@YAHXZ
 *     ?SetWindowCompositionFreezeSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxUpdateTray@@YAXPEAUtagWND@@@Z
 *     NtUserLayoutCompleted
 *     SetVisible
 *     xxxFreeWindow
 *     xxxNotifyMonitorChanged
 *     xxxSetWindowStyle
 * Callees:
 *     PostIAMShellHookMessageEx
 */

void __fastcall PostIAMShellHookMessage(unsigned int a1, __int64 a2)
{
  PostIAMShellHookMessageEx(*(_QWORD *)(gptiCurrent + 464LL), a1, a2);
}
