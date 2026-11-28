/*
 * XREFs of ??1COperationStatusService@@EEAA@XZ @ 0x18036DAEC
 * Callers:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x18036E130 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180030EE4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800E9194 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18036DEFC (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803758F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x180378BDC (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x18037D4D8 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::~COperationStatusService(COperationStatusService *this)
{
  void *v2; // rdi
  HWND HWND; // rax
  HWND v4; // rax
  HWND v5; // rax
  struct _DSA *v6; // rcx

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
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 144);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 176);
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindow(HWND) )
  {
    v4 = DirectUI::NativeHWNDHost::GetHWND(this);
    WTSUnRegisterSessionNotification(v4);
    v5 = DirectUI::NativeHWNDHost::GetHWND(this);
    DestroyWindow(v5);
  }
  if ( *((int *)this + 33) >= 0 )
  {
    CvUninitialize();
    *((_DWORD *)this + 33) = -2147467259;
  }
  v6 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 26) = 0LL;
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 392);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 46);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 45);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 44);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 43);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 28);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 176);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 144);
  CThreadRefTaker::~CThreadRefTaker((COperationStatusService *)((char *)this + 88));
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( *((int *)this + 30) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 30) = -2147024875;
  }
}
