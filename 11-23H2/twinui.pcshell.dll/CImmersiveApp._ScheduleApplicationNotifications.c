/*
 * XREFs of ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 * Callers:
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z
 *     ?HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z
 *     ?HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z
 *     ?ReportVisibilityOverride@CImmersiveApp@@UEAA_NW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@W4OVERRIDE_IMMUNITY_CHANGE@@W4ReportVisibilityOverrideOptions@@@Z
 *     ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z
 *     CAsyncCallbackWithLambda__lambda_0ed677524a6dc3cf61a74a5bf9087e56__&_::Invoke
 * Callees:
 *     ??$CreateRefCountedObj@UAPP_NOTIFICATION_DATA@@U1@@@YA?AV?$ComPtr@V?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@@WRL@Microsoft@@$$QEAUAPP_NOTIFICATION_DATA@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?_AddNotificationsAndResolve@CImmersiveApp@@AEAAJQEBUAPP_CHANGE_INFO@@_KPEAPEAU2@PEA_K@Z
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseVisibilityChanged@ObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@IEAAJE@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?s_GetNotifierCallbackList@CImmersiveApp@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIObjectArray@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_df8498ad81b9203ecaf5b19db9f78b07_____lambda_df8498ad81b9203ecaf5b19db9f78b07___
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveApp::_ScheduleApplicationNotifications(
        CImmersiveApp *this,
        const struct APP_CHANGE_INFO *a2,
        unsigned __int64 a3)
{
  void (__fastcall *v6)(char *, GUID *, struct IUnknown **); // rbx
  struct IUnknown *v7; // rbx
  char v8; // al
  const struct _GUID *v9; // rdx
  struct IObjectArray *v10; // rbx
  unsigned __int64 v11; // rbx
  char v12; // di
  unsigned int Ptr; // esi
  volatile signed __int32 **v14; // rax
  __int64 v15; // rdi
  struct IUnknown *v16; // rcx
  unsigned __int64 v17; // rcx
  const struct APP_CHANGE_INFO *v18; // rax
  struct IUnknown *v19; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v20; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  char v22; // [rsp+48h] [rbp-28h]
  void *Block[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-10h] BYREF
  struct IObjectArray *v25; // [rsp+68h] [rbp-8h] BYREF
  int v26; // [rsp+A0h] [rbp+30h] BYREF
  struct IObjectArray *v27; // [rsp+B8h] [rbp+48h] BYREF

  v19 = 0LL;
  v26 = 2;
  v6 = *(void (__fastcall **)(char *, GUID *, struct IUnknown **))(*((_QWORD *)this + 6) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  v6((char *)this + 48, &GUID_00000000_0000_0000_c000_000000000046, &v19);
  v7 = v19;
  v20 = v19;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  if ( !v7 )
  {
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 800) )
  {
    if ( (*((_BYTE *)this + 576) & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 58) )
      {
        goto LABEL_3;
      }
      v17 = 0LL;
      if ( !a3 )
      {
        goto LABEL_3;
      }
      v18 = a2;
      while ( *(_DWORD *)v18 != 8 )
      {
        ++v17;
        v18 = (const struct APP_CHANGE_INFO *)((char *)v18 + 16);
        if ( v17 >= a3 )
        {
          goto LABEL_3;
        }
      }
    }
    CImmersiveApp::_ClearForegroundBoostHintedProcess((void **)this);
    *((_BYTE *)this + 800) = 0;
  }
LABEL_3:
  if ( BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
  {
    v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 14) + 392LL))((char *)this + 112);
    Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility::RaiseVisibilityChanged(
      (CImmersiveApp *)((char *)this + 128),
      v8 != 0);
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
    if ( (int)CImmersiveApp::s_GetNotifierCallbackList(v7, v9, &v27) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, int *))v27->lpVtbl->GetCount)(v27, &v26) >= 0
      && v26
      && (int)CImmersiveApp::_AddNotificationsAndResolve(this, a2, a3, (struct APP_CHANGE_INFO **)&v19, &v21) >= 0 )
    {
      v10 = v27;
      Block[0] = v19;
      Block[1] = (void *)v21;
      v24 = ((unsigned __int64)this + 88) & -(__int64)(this != 0LL);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
      v25 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
      CreateRefCountedObj<APP_NOTIFICATION_DATA,APP_NOTIFICATION_DATA>((__int64 *)&v21, Block);
      v11 = v21;
      if ( v21 )
      {
        v12 = *((_BYTE *)this + 751);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
        v22 = v12;
        Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr;
        v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_df8498ad81b9203ecaf5b19db9f78b07_____lambda_df8498ad81b9203ecaf5b19db9f78b07___(
                (volatile signed __int32 **)&v19,
                &v21);
        v15 = (__int64)*v14;
        *v14 = 0LL;
        v16 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((volatile signed __int32 *)v16);
        }
        SHTaskPoolQueueTask(3LL, 2LL, Ptr, 0LL, v15, 0LL);
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v21 )
        {
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      operator delete[](Block[0]);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
}
