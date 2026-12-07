/*
 * XREFs of ?xxxCallHook@@YAHH_K_JH@Z
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     EditionCallAccessibilityHook
 *     EditionNotifyShellLanguageHook
 *     xxxCallCtfHook
 *     xxxCallJournalPlaybackHook
 *     xxxCallMsgFilter
 *     xxxCreateWindowEx
 *     xxxDesktopThreadWaiter
 *     xxxDestroyWindow
 *     xxxEndDeferWindowPosEx
 *     xxxFlashWindow
 *     xxxGetInputEvent
 *     xxxInheritWindowMonitor
 *     xxxIsDragging
 *     xxxNotifyMonitorChanged
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxReceiveMessage
 *     xxxRedrawFrameAndHook
 *     xxxRedrawTitle
 *     xxxSendMessageCallback
 *     xxxSendMinRectMessages
 *     xxxSendTransformableMessageTimeout
 *     xxxSetTrayWindow
 *     xxxSysCommand
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     IsPointerInputHookCall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 *     xxxPointerCallHook
 */

__int64 __fastcall xxxCallHook(__int64 a1, unsigned __int64 a2, unsigned int *a3, int a4)
{
  __int64 v5; // rsi
  unsigned int v7; // r15d
  PERESOURCE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  PERESOURCE *v12; // rax
  __int64 v13; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  PERESOURCE *v17; // rax
  __int64 Valid; // rcx

  v5 = a4;
  v7 = a1;
  if ( !gbInDestroyHandleTableObjects )
  {
    v8 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
    if ( ExIsResourceAcquiredExclusiveLite(*v8) != 1
      && (!IS_USERCRIT_OWNED_AT_ALL()
       || !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainHookLock)
       && !tagDomLock::IsLockedShared((PERESOURCE *)gDomainHookLock)) )
    {
      __int2c();
    }
  }
  if ( (unsigned int)IsPointerInputHookCall(v5, a3) )
  {
    return xxxPointerCallHook(v7, a2, (__int64)a3, v5, dword_1C031E6D4[v5]);
  }
  v12 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v10, v9);
  if ( !ExIsResourceAcquiredSharedLite(*v12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v13 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v13 = *ThreadWin32Thread;
  }
  if ( !gbInDestroyHandleTableObjects )
  {
    v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v16, v15);
    if ( ExIsResourceAcquiredExclusiveLite(*v17) != 1
      && (!IS_USERCRIT_OWNED_AT_ALL()
       || !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainHookLock)
       && !tagDomLock::IsLockedShared((PERESOURCE *)gDomainHookLock)) )
    {
      __int2c();
    }
  }
  Valid = *(_QWORD *)(v13 + 8 * v5 + 936);
  if ( (Valid || (Valid = *(_QWORD *)(*(_QWORD *)(v13 + 472) + 8 * v5 + 48)) != 0)
    && (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
  {
    Valid = PhkNextValid(Valid, v15);
  }
  return xxxCallHook2((struct tagHOOK *)Valid, v7, a2, (__int64)a3, 0LL, 0);
}
