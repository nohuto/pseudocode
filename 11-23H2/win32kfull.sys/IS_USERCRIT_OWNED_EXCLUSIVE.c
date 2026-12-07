/*
 * XREFs of ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 * Callers:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?IsCompositionInputWindowForHitTest@@YAHPEAUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     EditionParseDesktop
 *     EnsurePointerDeviceHasMonitor
 *     EnterEditionCrit
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetInheritedMonitor
 *     InternalSetProp
 *     OffsetWindow
 *     SfnINDEVICECHANGE
 *     SfnINOUTLPPOINT5
 *     SfnINOUTSTYLECHANGE
 *     SfnNCDESTROY
 *     UnlinkWindow
 *     UnmapDesktop
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientCallDitThread
 *     xxxClientCallWinEventProc
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 */

bool IS_USERCRIT_OWNED_EXCLUSIVE(void)
{
  PERESOURCE *v0; // rax

  v0 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  return ExIsResourceAcquiredExclusiveLite(*v0) == 1;
}
