/*
 * XREFs of ??1COperationStatusService@@EEAA@XZ @ 0x1803F4ADC
 * Callers:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1803F50C0 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180046464 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800D6ADC (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800DF084 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ @ 0x18011CAD8 (--1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure@@@details@wil@@QEAA_NXZ @ 0x18011D54C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialog.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801B8A20 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803FDF3C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x180401960 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::~COperationStatusService(COperationStatusService *this)
{
  void *v2; // rdi
  HWND HWND; // rax
  HWND v4; // rax
  HWND v5; // rax
  char IsEnabled; // al
  __int64 v7; // rcx
  struct _DSA *v8; // rcx

  *(_QWORD *)this = &COperationStatusService::`vftable'{for `DirectUI::NativeHWNDHost'};
  *((_QWORD *)this + 6) = &COperationStatusService::`vftable'{for `IOperationStatusService'};
  *((_QWORD *)this + 7) = &COperationStatusService::`vftable'{for `IUpdateProgress'};
  *((_QWORD *)this + 8) = &COperationStatusService::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 9) = &COperationStatusService::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 10) = &COperationStatusService::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 11) = &COperationStatusService::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 13) = &COperationStatusService::`vftable'{for `CTileNotificationsBase'};
  *((_QWORD *)this + 14) = &COperationStatusService::`vftable'{for `CopyTileAnimationUtils::CAnimationCoordinator'};
  v2 = (void *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)this + 31));
    operator delete(v2);
  }
  *((_QWORD *)this + 31) = 0LL;
  COperationStatusService::_DestroyAnimationTimer(this);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 144);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 176);
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindow(HWND) )
  {
    v4 = DirectUI::NativeHWNDHost::GetHWND(this);
    WTSUnRegisterSessionNotification(v4);
    v5 = DirectUI::NativeHWNDHost::GetHWND(this);
    DestroyWindow(v5);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::GetImpl'::`2'::impl);
  v7 = qword_180823210;
  if ( IsEnabled )
    v7 = 0LL;
  qword_180823210 = v7;
  if ( *((int *)this + 33) >= 0 )
  {
    CvUninitialize();
    *((_DWORD *)this + 33) = -2147467259;
  }
  v8 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v8 )
  {
    DSA_Destroy(v8);
    *((_QWORD *)this + 26) = 0LL;
  }
  AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper((COperationStatusService *)((char *)this + 424));
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 392);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 46);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 45);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 44);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 43);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 28);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 176);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 144);
  CThreadRefTaker::~CThreadRefTaker((COperationStatusService *)((char *)this + 88));
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( *((int *)this + 30) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 30) = -2147024875;
  }
}
