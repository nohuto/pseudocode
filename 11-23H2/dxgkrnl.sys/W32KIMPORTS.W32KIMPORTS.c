/*
 * XREFs of ??0W32KIMPORTS@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateWin32kImportTable@@YAJPEAXPEAPEAVDXGKW32KIMPORTS@@@Z
 * Callees:
 *     ??0?$Win32kFunction@$$A6AJPEAU_W32THREAD@@@Z@@QEAA@PEAXPEBDP6AJPEAU_W32THREAD@@@Z@Z
 */

W32KIMPORTS *__fastcall W32KIMPORTS::W32KIMPORTS(W32KIMPORTS *this, void *a2)
{
  PVOID ExportedRoutineByName; // rax
  PVOID v5; // rax
  PVOID v6; // rax
  PVOID v7; // rax
  PVOID v8; // rax
  PVOID v9; // rax
  PVOID v10; // rax
  PVOID v11; // rax
  PVOID v12; // rax
  PVOID v13; // rax
  PVOID v14; // rax
  PVOID v15; // rax
  PVOID v16; // rax
  PVOID v17; // rax
  PVOID v18; // rax
  PVOID v19; // rax
  PVOID v20; // rax
  PVOID v21; // rax
  PVOID v22; // rax
  PVOID v23; // rax
  PVOID v24; // rax
  PVOID v25; // rax
  PVOID v26; // rax
  PVOID v27; // rax
  PVOID v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  PVOID v31; // rax
  PVOID v32; // rax
  PVOID v33; // rax
  PVOID v34; // rax
  PVOID v35; // rax
  PVOID v36; // rax

  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    this,
    a2,
    "UserIsCurrentProcessImmersive",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 1,
    a2,
    "ReferenceW32Thread",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 2,
    a2,
    "DereferenceW32Thread",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  ExportedRoutineByName = RtlFindExportedRoutineByName(a2, "CheckAndProcessSurfaceComplete");
  *((_QWORD *)this + 3) = ExportedRoutineByName;
  if ( !ExportedRoutineByName )
  {
    *((_QWORD *)this + 3) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v5 = RtlFindExportedRoutineByName(a2, "CreateRegion");
  *((_QWORD *)this + 4) = v5;
  if ( !v5 )
  {
    *((_QWORD *)this + 4) = W32kStub_GreSfmOpenTokenEvent;
  }
  v6 = RtlFindExportedRoutineByName(a2, "CreateRegionFromRect");
  *((_QWORD *)this + 5) = v6;
  if ( !v6 )
  {
    *((_QWORD *)this + 5) = W32kStub_GreSfmOpenTokenEvent;
  }
  v7 = RtlFindExportedRoutineByName(a2, "DCompositionNotifyCompositionTokenPresent");
  *((_QWORD *)this + 6) = v7;
  if ( !v7 )
  {
    *((_QWORD *)this + 6) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v8 = RtlFindExportedRoutineByName(a2, "DCompositionNotifyPresent");
  *((_QWORD *)this + 7) = v8;
  if ( !v8 )
  {
    *((_QWORD *)this + 7) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v9 = RtlFindExportedRoutineByName(a2, "DCompositionShouldDeferToken");
  *((_QWORD *)this + 8) = v9;
  if ( !v9 )
  {
    *((_QWORD *)this + 8) = W32kStub_UserRemoveWindowedSwapChain;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 9,
    a2,
    "EngDeleteRgn",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 10,
    a2,
    "EtwTraceCompositionSurfaceObjectUpdateEvent",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v10 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerStartCompleteToken");
  *((_QWORD *)this + 11) = v10;
  if ( !v10 )
  {
    *((_QWORD *)this + 11) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v11 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerStopCompleteToken");
  *((_QWORD *)this + 12) = v11;
  if ( !v11 )
  {
    *((_QWORD *)this + 12) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 13,
    a2,
    "EtwTraceFlipManagerStartTokenReleaseToFrame",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 14,
    a2,
    "EtwTraceFlipManagerStopTokenReleaseToFrame",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 15,
    a2,
    "EtwTraceFlipManagerPresentProcessed",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 16,
    a2,
    "EtwTraceFlipManagerPresentDeferred",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 17,
    a2,
    "EtwTraceFlipManagerPresentCanceled",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 18,
    a2,
    "EtwTraceFlipManagerPresentSkipped",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v12 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerPresentPosted");
  *((_QWORD *)this + 19) = v12;
  if ( !v12 )
  {
    *((_QWORD *)this + 19) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 20,
    a2,
    "EtwTraceFlipManagerPresentQueueDepth",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v13 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerContentRebind");
  *((_QWORD *)this + 21) = v13;
  if ( !v13 )
  {
    *((_QWORD *)this + 21) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 22,
    a2,
    "EtwTraceFlipManagerPresentIFlipSubmitted",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v14 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerPresentIFlipCompleted");
  *((_QWORD *)this + 23) = v14;
  if ( !v14 )
  {
    *((_QWORD *)this + 23) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 24,
    a2,
    "EtwTraceFlipManagerPresentIFlipPurgePreviousPresents",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 25,
    a2,
    "EtwTraceFlipManagerPresentConfirmed",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 26,
    a2,
    "EtwTraceFlipManagerPresentSignaled",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v15 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerProducerSetContent");
  *((_QWORD *)this + 27) = v15;
  if ( !v15 )
  {
    *((_QWORD *)this + 27) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 28,
    a2,
    "EtwTraceFlipManagerProducerSetContent_Enabled",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  v16 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerBufferAvailable");
  *((_QWORD *)this + 29) = v16;
  if ( !v16 )
  {
    *((_QWORD *)this + 29) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v17 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerAddBuffer");
  *((_QWORD *)this + 30) = v17;
  if ( !v17 )
  {
    *((_QWORD *)this + 30) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v18 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerRemoveBuffer");
  *((_QWORD *)this + 31) = v18;
  if ( !v18 )
  {
    *((_QWORD *)this + 31) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 32,
    a2,
    "EtwTraceFlipManagerBindingStart",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 33,
    a2,
    "EtwTraceFlipManagerBindingInfo",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 34,
    a2,
    "EtwTraceFlipManagerBindingStop",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v19 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerAddRemoveContent");
  *((_QWORD *)this + 35) = v19;
  if ( !v19 )
  {
    *((_QWORD *)this + 35) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v20 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerContentFlip");
  *((_QWORD *)this + 36) = v20;
  if ( !v20 )
  {
    *((_QWORD *)this + 36) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 37,
    a2,
    "EtwTraceFlipManagerNoOpPresent",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 38,
    a2,
    "EtwTraceFlipManagerCancelPosted",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v21 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerContentUnbind");
  *((_QWORD *)this + 39) = v21;
  if ( !v21 )
  {
    *((_QWORD *)this + 39) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 40,
    a2,
    "EtwTraceFlipManagerCreate",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 41,
    a2,
    "EtwTraceFlipManagerDestroy",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v22 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenManagerDisableScanoutToken");
  *((_QWORD *)this + 42) = v22;
  if ( !v22 )
  {
    *((_QWORD *)this + 42) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 43,
    a2,
    "EtwTraceFlipManagerLost",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 44,
    a2,
    "EtwTraceFlipManagerCanceledPresentShown",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 45,
    a2,
    "EtwTraceFlipManagerUpdateExpectedConsumerPresentId",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v23 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenCompositionSurfaceObjectEvent");
  *((_QWORD *)this + 46) = v23;
  if ( !v23 )
  {
    *((_QWORD *)this + 46) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v24 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenIndependentFlipSkipCompleteEvent");
  *((_QWORD *)this + 47) = v24;
  if ( !v24 )
  {
    *((_QWORD *)this + 47) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  v25 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenStateChangedEvent");
  *((_QWORD *)this + 48) = v25;
  if ( !v25 )
  {
    *((_QWORD *)this + 48) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 49,
    a2,
    "GreDwmDesktopOverlaysEnabled",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 50,
    a2,
    "GreIsDwmStateLocked",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 51,
    a2,
    "GreLockDwmState",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 52,
    a2,
    "GreSfmCleanupPresentHistory",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v26 = RtlFindExportedRoutineByName(a2, "GreSfmGetNotificationTokens");
  *((_QWORD *)this + 53) = v26;
  if ( !v26 )
  {
    *((_QWORD *)this + 53) = W32kStub_GreSfmOpenTokenEvent;
  }
  v27 = RtlFindExportedRoutineByName(a2, "GreSfmGetPresentQueueEvent");
  *((_QWORD *)this + 54) = v27;
  if ( !v27 )
  {
    *((_QWORD *)this + 54) = W32kStub_GreSfmOpenTokenEvent;
  }
  v28 = RtlFindExportedRoutineByName(a2, "GreSfmOpenTokenEvent");
  *((_QWORD *)this + 55) = v28;
  if ( !v28 )
  {
    *((_QWORD *)this + 55) = W32kStub_GreSfmOpenTokenEvent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 56,
    a2,
    "GreUnlockDwmState",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v29 = RtlFindExportedRoutineByName(a2, "UserAllocDefaultCompositionSecurityDescriptor");
  *((_QWORD *)this + 57) = v29;
  if ( !v29 )
  {
    *((_QWORD *)this + 57) = W32kStub_GreSfmOpenTokenEvent;
  }
  v30 = RtlFindExportedRoutineByName(a2, "UserDereferenceDwmProcess");
  *((_QWORD *)this + 58) = v30;
  if ( !v30 )
  {
    *((_QWORD *)this + 58) = W32kStub_DCompositionNotifyCompositionTokenPresent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 59,
    a2,
    "UserEnterUserCritSecShared",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 60,
    a2,
    "UserIsCurrentProcessImmersive",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 61,
    a2,
    "UserIsCurrentThreadDesktopComposed",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 62,
    a2,
    "UserIsUserCritSecIn",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 63,
    a2,
    "UserIsDisconnectConnection",
    (__int64)W32kStub_UserIsDisconnectConnection);
  v31 = RtlFindExportedRoutineByName(a2, "UserIsWindowDesktopComposed");
  *((_QWORD *)this + 64) = v31;
  if ( !v31 )
  {
    *((_QWORD *)this + 64) = W32kStub_UserIsWindowDesktopComposed;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 65,
    a2,
    "UserLeaveUserCritSec",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  v32 = RtlFindExportedRoutineByName(a2, "UserReferenceDwmApiPort");
  *((_QWORD *)this + 66) = v32;
  if ( !v32 )
  {
    *((_QWORD *)this + 66) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v33 = RtlFindExportedRoutineByName(a2, "UserReferenceDwmProcess");
  *((_QWORD *)this + 67) = v33;
  if ( !v33 )
  {
    *((_QWORD *)this + 67) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v34 = RtlFindExportedRoutineByName(a2, "UserRemoveWindowedSwapChain");
  *((_QWORD *)this + 68) = v34;
  if ( !v34 )
  {
    *((_QWORD *)this + 68) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v35 = RtlFindExportedRoutineByName(a2, "UserSetWindowedSwapChainApiExt");
  *((_QWORD *)this + 69) = v35;
  if ( !v35 )
  {
    *((_QWORD *)this + 69) = W32kStub_UserRemoveWindowedSwapChain;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 70,
    a2,
    "UserUnsafeIsCurrentProcessDwm",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  v36 = RtlFindExportedRoutineByName(a2, "UserUnsafeIsProcessDwm");
  *((_QWORD *)this + 71) = v36;
  if ( !v36 )
  {
    *((_QWORD *)this + 71) = W32kStub_UserRemoveWindowedSwapChain;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 72,
    a2,
    "Win32FreePool",
    (__int64)W32kStub_DCompositionNotifyCompositionTokenPresent);
  return this;
}
