/*
 * XREFs of ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 * Callers:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _GetProp
 *     _UnregisterClass
 *     BuildHwndList
 *     CalcVisRgn
 *     ClientGetMessageMPH
 *     CreateInputContext
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     EditionGetUserObjectInformationEntryPoint
 *     EditionInitInputHangInfo
 *     EditionIsGetKeyStateBlocked
 *     fnHkINLPMSG
 *     GetRedirectionBitmap
 *     LinkWindow
 *     MapDesktop
 *     MNAnimate
 *     NtUserCreateEmptyCursorObject
 *     NtUserDrainThreadCoreMessagingCompletions
 *     NtUserFindExistingCursorIcon
 *     NtUserfnDWORD
 *     NtUserfnINLPCREATESTRUCT
 *     NtUserfnINOUTLPWINDOWPOS
 *     NtUserfnINOUTNCCALCSIZE
 *     NtUserGetProp
 *     NtUserGetQueueStatus
 *     NtUserInvalidateRect
 *     NtUserIsNonClientDpiScalingEnabled
 *     NtUserKillTimer
 *     NtUserMessageCall
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserRemoveProp
 *     NtUserSetProp
 *     NtUserSetTimer
 *     SfnDWORD
 *     SfnINLPCREATESTRUCT
 *     SfnINLPWINDOWPOS
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTNCCALCSIZE
 *     SfnINSTRINGNULL
 *     UserIsCurrentThreadDesktopComposed
 *     xxxCreateWindowEx
 *     xxxDispatchMessage
 *     xxxDrainQueueCompletions
 *     xxxHkCallHook
 *     xxxInheritWindowMonitor
 *     xxxInternalDoSyncPaint
 *     xxxLoadHmodIndex
 *     xxxProcessNotifyWinEvent
 *     xxxRealInternalGetMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzSetDesktop
 * Callees:
 *     <none>
 */

__int64 SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &()
{
  return SGDGetUserSessionState() + 8;
}
