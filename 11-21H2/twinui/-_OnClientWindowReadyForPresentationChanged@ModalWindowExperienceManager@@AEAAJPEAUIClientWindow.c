/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802BEEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180065900 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800EB7EC (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802B37EC (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B4958 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x1802B9E10 (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802BC0BC (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BD214 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802BE498 (-_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802C1B14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *); // rbx
  int v12; // eax
  bool v13; // di
  int ViewInfoByView; // eax
  std::_Ref_count_base *v15; // rbx
  char v16; // cl
  __int64 v17; // rcx
  __int64 v18; // rcx
  ModalExperienceManagerTelemetry *v19; // rcx
  int v20; // eax
  unsigned __int8 v22[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v26[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"PresentationChangeActivity");
  v26[0] = &ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)v26);
  if ( ModalExperienceManagerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v7,
      _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v8, L"Client window ready for presentation");
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, unsigned __int8 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v22);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)v26,
      v22[0]);
    v23 = 0LL;
    v11 = **a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
    v12 = v11(
            (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
            &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5,
            &v23);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x750,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
      goto LABEL_27;
    }
    v13 = 0;
    *(_OWORD *)v25 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
    v24 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
    ViewInfoByView = ModalWindowExperienceManager::_FindViewInfoByView((__int64)this, v23, (__int64 *)v25);
    v10 = ViewInfoByView;
    if ( ViewInfoByView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x757,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfoByView);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v24);
LABEL_24:
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      goto LABEL_26;
    }
    v15 = v25[0];
    v16 = 1;
    if ( !*((_BYTE *)v25[0] + 80) )
    {
      if ( !v22[0] )
        goto LABEL_17;
      if ( *((int *)v25[0] + 21) < 3 )
      {
        v13 = *((_DWORD *)v25[0] + 21) == 1 || *((_BYTE *)v25[0] + 81) == 0;
        *((_DWORD *)v25[0] + 21) = v13 + 2;
      }
    }
    if ( v22[0] )
    {
LABEL_18:
      *((_BYTE *)v15 + 80) = v16;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v24);
      if ( !v13 )
        goto LABEL_23;
      if ( ModalExperienceManagerTelemetry::IsEnabled(v17) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v18,
          _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(
          v19,
          L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *), _QWORD))(*a2)[11])(
        a2,
        *((_QWORD *)v15 + 3));
      *((_QWORD *)v15 + 3) = 0LL;
      v20 = ModalWindowExperienceManager::_ShowView(this, v15);
      v10 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x769,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
      }
      else
      {
LABEL_23:
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v26,
          0);
        v10 = 0;
      }
      goto LABEL_24;
    }
LABEL_17:
    v16 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x74C,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_27:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)v26);
  return v10;
}
