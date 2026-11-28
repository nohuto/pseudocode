/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802BF1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x1800CEB80 (--_9IPropertyValue@Foundation@Windows@@$BGI@AA.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800EB7EC (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800EBB2C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1800EBD6C (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x180132D1C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18014DF38 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802B37EC (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B4A48 (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802BC2D8 (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BD214 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1802BD3AC (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_OnViewEvent(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  int PropVal; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // r8d
  HSTRING Reserved1; // rbx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  ModalExperienceManagerTelemetry *v20; // rcx
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  unsigned int v24; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Foundation::IPropertyValue *v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  struct EventRegistrationToken v28; // [rsp+40h] [rbp-C0h]
  HSTRING_HEADER v29; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v30[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"ViewChangeActivity");
  v30[0] = &ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity((ModalExperienceManagerTelemetry::ViewChangeActivity *)v30);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v24);
  PropVal = v6;
  if ( v6 < 0 )
  {
    v8 = 1830LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_27;
  }
  ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
    (ModalExperienceManagerTelemetry::ViewChangeActivity *)v30,
    v24);
  if ( v24 )
  {
    if ( v24 == 4 )
    {
      v6 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(this, a2);
      PropVal = v6;
      if ( v6 < 0 )
      {
        v8 = 1845LL;
        goto LABEL_20;
      }
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v18) )
        goto LABEL_26;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v19,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v21 = L"view destroyed";
    }
    else
    {
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v9) )
        goto LABEL_26;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v22,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v21 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v20, v21);
    goto LABEL_26;
  }
  v25 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v11 = v10(a3, &v25);
  PropVal = v11;
  if ( v11 >= 0 )
  {
    v27 = v25;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v27);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v29,
                           (const WCHAR **)&off_18047E520,
                           v12)[1].Reserved.Reserved1;
    v28.value = 0LL;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
                Reserved1,
                &v26);
    if ( PropVal >= 0 )
    {
      v14 =  Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}((__int64)v26);
      PropVal = v14;
      if ( v14 >= 0 )
        PropVal = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (int)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    if ( PropVal < 0 )
    {
      v15 = (unsigned int)PropVal;
      v16 = 1839LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_15;
    }
    v17 = ModalWindowExperienceManager::_OnViewCreated(this, a2, v28);
    PropVal = v17;
    if ( v17 < 0 )
    {
      v15 = (unsigned int)v17;
      v16 = 1841LL;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_26:
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v30,
      0);
    PropVal = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x72B,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_27:
  ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity((ModalExperienceManagerTelemetry::ViewChangeActivity *)v30);
  return (unsigned int)PropVal;
}
