/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801807E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800537E8 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801725C4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017AAD4 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017B688 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x18017BCBC (wil--details--ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___--_ScopeExitFn__lambda_2bad.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x18017C244 (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017EDC8 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ @ 0x180181B28 (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180181BCC (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18018263C (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // edi
  __int64 (__fastcall *v10)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v11; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // r15
  _BYTE *v13; // rdi
  HostedApplicationExperienceManager *v14; // rcx
  char v15; // r12
  char v16; // r14
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  int v20; // eax
  int v21; // eax
  _BYTE v23[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+30h] [rbp-D0h] BYREF
  void *v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v30; // [rsp+50h] [rbp-B0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v31; // [rsp+58h] [rbp-A8h] BYREF
  char v32; // [rsp+60h] [rbp-A0h]
  RTL_SRWLOCK *v33; // [rsp+68h] [rbp-98h]
  _QWORD Parameter[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v35[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"OnClientWindowReadyForPresentationChanged");
  v35[0] = &ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StartActivity((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v35);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v23);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !v23[0] )
    {
LABEL_60:
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v35);
      v7 = 0;
      goto LABEL_61;
    }
    v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **), int *))(*a2)[6])(
           a2,
           &v28);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 839LL;
      goto LABEL_6;
    }
    if ( !v28 )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x348,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
LABEL_9:
      v7 = v9;
      goto LABEL_61;
    }
    v24 = 0LL;
    v10 = **a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v24);
    v11 = v10(
            (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
            &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5,
            &v24);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34B,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v24);
      goto LABEL_61;
    }
    v12 = v24;
    v25 = v24;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
    v31 = v12;
    v25 = 0LL;
    v32 = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
    v25 = 0LL;
    v27 = 0;
    v26 = 0LL;
    AcquireSRWLockExclusive(this + 26);
    v33 = this + 26;
    HostedApplicationExperienceManager::GetContextForView((__int64)this, &v29, (struct IUnknown *)v24);
    v13 = (_BYTE *)v29;
    if ( !v29 )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x360,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
LABEL_32:
      if ( this != (RTL_SRWLOCK *)-208LL )
        ReleaseSRWLockExclusive(this + 26);
      goto LABEL_34;
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)&v25, (_QWORD *)(v29 + 8));
    v15 = v13[64];
    v16 = v13[88];
    if ( v13[65] )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v14, v24);
      v13[65] = 0;
    }
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    if ( this != (RTL_SRWLOCK *)-208LL )
      ReleaseSRWLockExclusive(this + 26);
    v17 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&v25,
            &v26);
    if ( v17 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, v16 != 0 ? 1800000 : 1000);
      v18 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v26 + 96LL))(v26, &v27);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x371,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36E,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( !v27 )
    {
      AcquireSRWLockExclusive(this + 26);
      v33 = this + 26;
      HostedApplicationExperienceManager::GetContextForView((__int64)this, &v29, (struct IUnknown *)v24);
      if ( !v29 )
      {
        v9 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37E,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        goto LABEL_32;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v29 + 8));
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      if ( this != (RTL_SRWLOCK *)-208LL )
        ReleaseSRWLockExclusive(this + 26);
    }
    CRPCTimeout::CRPCTimeout(Parameter, v16 != 0 ? 1800000 : 1000);
    v19 = v26;
    if ( v27 )
    {
      if ( !v26 )
      {
        v7 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38D,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
        wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___((__int64 *)&v31);
        goto LABEL_12;
      }
    }
    else if ( !v26 )
    {
LABEL_59:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      v32 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v24);
      goto LABEL_60;
    }
    if ( !v15 )
    {
      v20 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 80LL))(v26, v28);
      v9 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x395,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
LABEL_46:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
        wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v24);
        goto LABEL_9;
      }
      AcquireSRWLockExclusive(this + 26);
      v33 = this + 26;
      HostedApplicationExperienceManager::GetContextForView((__int64)this, &v29, (struct IUnknown *)v24);
      if ( !v29 )
      {
        v9 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39A,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        if ( this != (RTL_SRWLOCK *)-208LL )
          ReleaseSRWLockExclusive(this + 26);
        goto LABEL_46;
      }
      *(_BYTE *)(v29 + 64) = 1;
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      if ( this != (RTL_SRWLOCK *)-208LL )
        ReleaseSRWLockExclusive(this + 26);
      v19 = v26;
    }
    v21 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v19 + 88LL))(v19);
    v7 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A2,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
      v32 = 0;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v12 + 344LL))(
        v12,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v31);
      goto LABEL_12;
    }
    goto LABEL_59;
  }
  v8 = 834LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_61:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v35);
  return v7;
}
