/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ
 *     ??1ReconcileMonitors@MonitorManagerTelemetry@@QEAA@XZ
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_EnumCallback
 *     DPA_Sort
 *     McGenEventWrite_EventWriteTransfer
 *     s_IsSafeToMakeSyncCallouts
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        ULONGLONG a1,
        ULONG a2,
        __int64 a3)
{
  struct _DPA *v5; // rcx
  IUnknown *v6; // rdx
  void *v7; // r8
  char v8; // bl
  UINT_PTR v9; // rdx
  __int64 v10; // r8
  void (__fastcall *v12)(ULONGLONG, GUID *, IUnknown **); // rbx
  bool v13; // bl
  __int64 v14; // rdx
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[6]; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v25[40]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+1C0h] [rbp+C0h] BYREF

  v22.dwLowDateTime = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Start,
      a3,
      1u,
      &pData);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"ReconcileMonitors");
  v25[0] = (volatile signed __int32 *)&MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)v25);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(
    *(HDPA *)(a1 + 232),
    (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
    (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v5 = *(struct _DPA **)(a1 + 232);
  if ( v5 )
  {
    g_pfn_DPA_Sort(v5, (PFNDACOMPARE)CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  }
  if ( *(_BYTE *)(a1 + 376) )
  {
    pData.Ptr = a1;
    pData.Size = a2;
    pData.Reserved = 0;
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects,
      &pData);
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &pData);
    if ( pData.Type )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      punk = 0LL;
      v22.dwLowDateTime = 2;
      v12 = *(void (__fastcall **)(ULONGLONG, GUID *, IUnknown **))(*(_QWORD *)(a1 + 32) + 32LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v12(a1 + 32, &GUID_00000000_0000_0000_c000_000000000046, &punk);
      v13 = IUnknown_QueryService(
              punk,
              &IID_IImmersiveApplicationManager,
              &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
              &ppvOut) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      if ( v13 )
      {
        v15 = ppvOut;
        punk = (IUnknown *)ppvOut;
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        }
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          (__int64)v15,
          v14,
          *(_DWORD *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  DPA_EnumCallback(
    *(HDPA *)(a1 + 232),
    (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SetupMonitorsForReconciliation,
    (void *)a1);
  CImmersiveMonitorManager::_UpdateProxyHost(a1, a2);
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( s_IsSafeToMakeSyncCallouts(a2) )
    {
      v23[0] = 0LL;
      v23[1] = v6;
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->AddRef)(v6);
      v23[2] = 0LL;
      v23[4] = 0LL;
      v23[5] = 4LL;
      v24 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        (_QWORD *)(a1 + 344),
        (__int64)v23,
        v7);
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v23);
    }
    else
    {
      ppvOut = 0LL;
      v22.dwLowDateTime = 2;
      punk = v6;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (__int64 *)&ppvOut,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  &punk,
                  &v22) >= 0 )
      {
        punk = (IUnknown *)ppvOut;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&punk);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v17,
          v16,
          *(_DWORD *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, 1);
  v8 = 0;
  if ( *(_DWORD *)(a1 + 380) )
  {
    *(_DWORD *)(a1 + 388) = 0;
LABEL_11:
    v9 = *(_QWORD *)(a1 + 392);
    if ( v9 )
    {
      KillTimer(0LL, v9);
      *(_QWORD *)(a1 + 392) = 0LL;
    }
    goto LABEL_13;
  }
  v18 = *(_DWORD *)(a1 + 388);
  if ( v18 >= 0xA )
  {
    v8 = 1;
  }
  else
  {
    v19 = SetCoalescableTimer(
            0LL,
            *(_QWORD *)(a1 + 392),
            2000 << v18,
            (TIMERPROC)CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
            2000 << v18);
    if ( v19 )
    {
      *(_QWORD *)(a1 + 392) = v19;
    }
  }
  ++*(_DWORD *)(a1 + 388);
  if ( v8 )
  {
    goto LABEL_11;
  }
LABEL_13:
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)v25,
    *(_DWORD *)(a1 + 380));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Stop,
      v10,
      1u,
      &pData);
  }
  MonitorManagerTelemetry::ReconcileMonitors::~ReconcileMonitors(v25);
  return 0LL;
}
