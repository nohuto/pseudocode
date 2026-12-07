/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ
 *     ??_9IPropertyValue@Foundation@Windows@@$BGI@AA
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_OnViewEvent(
        ModalWindowExperienceManager *this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  int PropVal; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *); // rbx
  int v11; // eax
  HSTRING Reserved1; // rbx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  ModalExperienceManagerTelemetry *v19; // rcx
  const unsigned __int16 *v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v24; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Foundation::IPropertyValue *v26; // [rsp+38h] [rbp-C8h] BYREF
  struct EventRegistrationToken v27; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER v28; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v29[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"ViewChangeActivity");
  v29[0] = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity((ModalExperienceManagerTelemetry::ViewChangeActivity *)v29);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v24);
  PropVal = v6;
  if ( v6 < 0 )
  {
    v8 = 1902LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_27;
  }
  ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
    (ModalExperienceManagerTelemetry::ViewChangeActivity *)v29,
    v24);
  if ( v24 )
  {
    if ( v24 == 4 )
    {
      v6 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(this, a2);
      PropVal = v6;
      if ( v6 < 0 )
      {
        v8 = 1917LL;
        goto LABEL_20;
      }
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v17) )
      {
        goto LABEL_26;
      }
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v18,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v20 = L"view destroyed";
    }
    else
    {
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v9) )
      {
        goto LABEL_26;
      }
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v21,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v20 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v19, v20);
    goto LABEL_26;
  }
  v23 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
  v11 = v10(a3, &v23);
  PropVal = v11;
  if ( v11 >= 0 )
  {
    v25 = v23;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v28,
                           (const WCHAR **)&off_1804809F0)[1].Reserved.Reserved1;
    v27.value = 0LL;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
                Reserved1,
                &v26);
    if ( PropVal >= 0 )
    {
      v13 =  Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}((__int64)v26, (__int64)&v27);
      PropVal = v13;
      if ( v13 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
    if ( PropVal < 0 )
    {
      v14 = (unsigned int)PropVal;
      v15 = 1911LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v25);
      goto LABEL_6;
    }
    v16 = ModalWindowExperienceManager::_OnViewCreated(
            this,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
            v27);
    PropVal = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 1913LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
LABEL_26:
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v29,
      0);
    PropVal = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1907LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
LABEL_27:
  ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(v29);
  return (unsigned int)PropVal;
}
