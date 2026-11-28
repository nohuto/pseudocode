/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004746C
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18002B690 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800448F8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180046970 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180046F48 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x180046FD8 (s_IsSafeToMakeSyncCallouts.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180047318 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x1800473CC (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ??1ReconcileMonitors@MonitorManagerTelemetry@@QEAA@XZ @ 0x180047724 (--1ReconcileMonitors@MonitorManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x180047910 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x1800479A8 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180047F98 (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     DPA_Sort @ 0x180067590 (DPA_Sort.c)
 *     DPA_EnumCallback @ 0x1800721C0 (DPA_EnumCallback.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180086F2C (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802C2A38 (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x1802C2AF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        LPARAM a1,
        unsigned int a2,
        __int64 a3)
{
  struct _DPA *v5; // rcx
  IUnknown *v6; // rdx
  char v7; // bl
  unsigned int v8; // ecx
  UINT_PTR v9; // rdx
  __int64 v10; // r8
  void (__fastcall *v12)(LPARAM, GUID *, IUnknown **); // rbx
  __int64 v13; // rdx
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[6]; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+78h] [rbp-88h]
  _QWORD v24[40]; // [rsp+80h] [rbp-80h] BYREF
  LPARAM pData; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v26; // [rsp+1C8h] [rbp+C8h]
  int v27; // [rsp+1CCh] [rbp+CCh]

  v21 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pData);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)v24);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(
    *(HDPA *)(a1 + 232),
    (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
    (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v5 = *(struct _DPA **)(a1 + 232);
  if ( v5 )
    g_pfn_DPA_Sort(v5, CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  if ( *(_BYTE *)(a1 + 376) )
  {
    pData = a1;
    v26 = a2;
    v27 = 0;
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, &pData);
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &pData);
    if ( (_BYTE)v27 )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      punk = 0LL;
      v21 = 2;
      v12 = *(void (__fastcall **)(LPARAM, GUID *, IUnknown **))(*(_QWORD *)(a1 + 32) + 32LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v12(a1 + 32, &GUID_00000000_0000_0000_c000_000000000046, &punk);
      LOBYTE(v12) = IUnknown_QueryService(
                      punk,
                      &IID_IImmersiveApplicationManager,
                      &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                      &ppvOut) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      if ( (_BYTE)v12 )
      {
        v14 = ppvOut;
        punk = (IUnknown *)ppvOut;
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          v14,
          v13,
          *(unsigned int *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, (void *)a1);
  CImmersiveMonitorManager::_UpdateProxyHost(a1, a2);
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( s_IsSafeToMakeSyncCallouts(a2) )
    {
      v22[0] = 0LL;
      v22[1] = v6;
      ((void (__fastcall *)(IUnknown *))v6->AddRef)(v6);
      v22[2] = 0LL;
      v22[4] = 0LL;
      v22[5] = 4LL;
      v23 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        a1 + 344,
        v22);
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v22);
    }
    else
    {
      ppvOut = 0LL;
      v21 = 2;
      punk = v6;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &ppvOut,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  &punk,
                  &v21) >= 0 )
      {
        punk = (IUnknown *)ppvOut;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&punk);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v16,
          v15,
          *(unsigned int *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, 1);
  v7 = 0;
  if ( *(_DWORD *)(a1 + 380) )
  {
    v7 = 1;
    v8 = 0;
  }
  else
  {
    v17 = *(_DWORD *)(a1 + 388);
    if ( v17 >= 0xA )
    {
      v7 = 1;
    }
    else
    {
      v18 = SetCoalescableTimer(
              0LL,
              *(_QWORD *)(a1 + 392),
              2000 << v17,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << v17);
      if ( v18 )
        *(_QWORD *)(a1 + 392) = v18;
      v17 = *(_DWORD *)(a1 + 388);
    }
    v8 = v17 + 1;
  }
  *(_DWORD *)(a1 + 388) = v8;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 392);
    if ( v9 )
    {
      KillTimer(0LL, v9);
      *(_QWORD *)(a1 + 392) = 0LL;
    }
  }
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)v24,
    *(_DWORD *)(a1 + 380));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pData);
  MonitorManagerTelemetry::ReconcileMonitors::~ReconcileMonitors((MonitorManagerTelemetry::ReconcileMonitors *)v24);
  return 0LL;
}
