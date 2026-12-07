/*
 * XREFs of _GetProp
 * Callers:
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ??$GetProp@VCWindowMarginProp@WindowMargins@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCWindowMarginProp@WindowMargins@@@Z
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?_CopyWindowCheckpoint@@YAHPEAUtagWND@@0@Z
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 *     ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 *     ?DDEImpDecRefInitWorker@@YAXPEAUHWND__@@@Z
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@CAPEAV1@PEBUtagWND@@@Z
 *     ?GetStore@Feedback@@YA?AUtagSTORE@1@PEAUtagWND@@W4tagFEEDBACK_TYPE@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?RestoreSemimaximizedState@@YAXPEAUtagWND@@PEBUtagCHECKPOINT@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     _GetWindowPlacement
 *     CitGetWindowInfo
 *     CkptRestore
 *     DeleteOldRedirectionBitmap
 *     DirtyVisRgnTrackers
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetDisplayAffinity
 *     GetOldRedirectionBitmap
 *     GetRedirectionFlags
 *     InvalidateGDIWindows
 *     IsWindowContentProtected
 *     LinkWindow
 *     NtUserfnDDEINIT
 *     NtUserGetAppImeLevel
 *     NtUserGetWindowCompositionAttribute
 *     NtUserGetWindowMinimizeRect
 *     NtUserIsTouchWindow
 *     NtUserSetBrokeredForeground
 *     NtUserSetWindowBand
 *     NtUserShutdownBlockReasonQuery
 *     ParkIcon
 *     SetOldRedirectionBitmap
 *     SetRedirectedWindow
 *     ShouldHaveShadow
 *     UnlinkWindow
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     UserGetHwnd
 *     xxxArrangeIconicWindows
 *     xxxCompositedPaint
 *     xxxCreateWindowEx
 *     xxxFlashWindow
 *     xxxFreeWindow
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMetricsRecalc
 *     xxxPerformTargetingWithinPwnd
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 *     xxxSendShutdownData
 *     xxxSetWindowData
 *     xxxTouchTargetWindow
 * Callees:
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     GetSharedPropForFilteredProcesses
 */

__int64 __fastcall GetProp(__int64 a1, __int64 a2, unsigned int a3)
{
  LIST_ENTRY *v3; // rbx
  _LIST_ENTRY *Flink; // xmm1_8
  PERESOURCE *v8; // rax
  int v9; // esi
  tagObjLock **v10; // rbx
  __int64 Prop; // rbx
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-49h] BYREF
  char v15; // [rsp+28h] [rbp-41h]
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  char v17; // [rsp+40h] [rbp-29h]
  char v18; // [rsp+48h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-19h] BYREF

  v3 = *(LIST_ENTRY **)(a1 + 144);
  v14 = gDomainDummyLock;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  Flink = v3[1].Flink;
  ApcState.ApcListHead[0] = *v3;
  v18 = 0;
  ApcState.ApcListHead[1].Flink = Flink;
  v8 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*v8) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v18 = 1;
    if ( v3 == (LIST_ENTRY *)gObjDummyLock )
    {
      v3 = 0LL;
    }
    *(_QWORD *)&v16 = v3;
    v9 = 0;
    v10 = (tagObjLock **)&v16;
    do
    {
      if ( *v10 )
      {
        tagObjLock::LockExclusive(*v10);
      }
      ++v9;
      ++v10;
    }
    while ( !v9 );
    v17 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), a2, a3);
  if ( !Prop && !a3 && (*(_DWORD *)(a1 + 324) & 1) != 0 )
  {
    if ( (_WORD)a2 == 0xA914 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)&v14);
      return 0LL;
    }
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
    v13 = *(_QWORD *)(a1 + 16);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(**(PRKPROCESS **)(v13 + 432), &ApcState);
    Prop = GetSharedPropForFilteredProcesses(a1, a2);
    KeUnstackDetachProcess(&ApcState);
  }
  if ( v18 && v17 )
  {
    if ( (_QWORD)v16 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v16);
    }
  }
  return Prop;
}
