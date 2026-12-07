/*
 * XREFs of ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YAHPEAUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _GetGUIThreadInfo
 *     _GetProp
 *     _SetDeferredDpiStateForWindowAndChildren
 *     CalcVisRgn
 *     ClientGetMessageMPH
 *     ClientPrinterThunk
 *     DirtyVisRgnTrackers
 *     fnHkINLPMSG
 *     FreeDelayedHooks
 *     GetInheritedMonitor
 *     GetRedirectionBitmap
 *     InternalSetProp
 *     LinkWindow
 *     MapDesktop
 *     NtUserCreateWindowEx
 *     NtUserDrainThreadCoreMessagingCompletions
 *     OffsetWindow
 *     SfnINDEVICECHANGE
 *     SfnINLPCREATESTRUCT
 *     SfnINLPWINDOWPOS
 *     SfnINOUTLPPOINT5
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTSTYLECHANGE
 *     SfnINSTRINGNULL
 *     SfnNCDESTROY
 *     UnlinkWindow
 *     UserResetPointer
 *     ValidateHwndIAMComponetUIAware
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientCallDitThread
 *     xxxClientCallWinEventProc
 *     xxxInheritWindowMonitor
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSendTransformableMessageTimeout
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzSetDesktop
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 */

bool IS_USERCRIT_OWNED_AT_ALL(void)
{
  PERESOURCE *v0; // rax

  v0 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  return ExIsResourceAcquiredSharedLite(*v0) != 0;
}
