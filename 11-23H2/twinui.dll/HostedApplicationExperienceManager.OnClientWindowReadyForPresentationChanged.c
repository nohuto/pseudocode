/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // edi
  __int64 (__fastcall *v11)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v12; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // r15
  _BYTE *v14; // rdi
  HostedApplicationExperienceManager *v15; // rcx
  char v16; // r12
  char v17; // r14
  int v18; // eax
  int v19; // eax
  void *v20; // rcx
  int v21; // eax
  int v22; // eax
  _BYTE v24[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // [rsp+30h] [rbp-D0h] BYREF
  void *v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v31; // [rsp+50h] [rbp-B0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v32; // [rsp+58h] [rbp-A8h] BYREF
  char v33; // [rsp+60h] [rbp-A0h]
  RTL_SRWLOCK *v34; // [rsp+68h] [rbp-98h]
  _QWORD Parameter[4]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v36[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OnClientWindowReadyForPresentationChanged");
  v36[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StartActivity((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v36);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v24);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !v24[0] )
    {
LABEL_60:
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v36,
        v7);
      v8 = 0;
      goto LABEL_61;
    }
    v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **), int *))(*a2)[6])(
           a2,
           &v29);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 839LL;
      goto LABEL_6;
    }
    if ( !v29 )
    {
      v10 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        840LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
LABEL_9:
      v8 = v10;
      goto LABEL_61;
    }
    v25 = 0LL;
    v11 = **a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
    v12 = v11(
            (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
            &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5,
            &v25);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        843LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
      goto LABEL_61;
    }
    v13 = v25;
    v26 = v25;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
    v32 = v13;
    v26 = 0LL;
    v33 = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
    v26 = 0LL;
    v28 = 0;
    v27 = 0LL;
    AcquireSRWLockExclusive(this + 26);
    v34 = this + 26;
    HostedApplicationExperienceManager::GetContextForView((__int64)this, &v30, (struct IUnknown *)v25);
    v14 = (_BYTE *)v30;
    if ( !v30 )
    {
      v10 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        864LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
LABEL_32:
      if ( this != (RTL_SRWLOCK *)-208LL )
      {
        ReleaseSRWLockExclusive(this + 26);
      }
      goto LABEL_34;
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)&v26, (_QWORD *)(v30 + 8));
    v16 = v14[64];
    v17 = v14[88];
    if ( v14[65] )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(
        v15,
        (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v25);
      v14[65] = 0;
    }
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
    if ( this != (RTL_SRWLOCK *)-208LL )
    {
      ReleaseSRWLockExclusive(this + 26);
    }
    v18 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&v26,
            &v27);
    if ( v18 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, v17 != 0 ? 1800000 : 1000);
      v19 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v27 + 96LL))(v27, &v28);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          881LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        878LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( !v28 )
    {
      AcquireSRWLockExclusive(this + 26);
      v34 = this + 26;
      HostedApplicationExperienceManager::GetContextForView((__int64)this, &v30, (struct IUnknown *)v25);
      if ( !v30 )
      {
        v10 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          894LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        if ( v31 )
        {
          std::_Ref_count_base::_Decref(v31);
        }
        goto LABEL_32;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v30 + 8));
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
      if ( this != (RTL_SRWLOCK *)-208LL )
      {
        ReleaseSRWLockExclusive(this + 26);
      }
    }
    CRPCTimeout::CRPCTimeout(Parameter, v17 != 0 ? 1800000 : 1000);
    v20 = v27;
    if ( v28 )
    {
      if ( !v27 )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          909LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
        wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___((__int64 *)&v32);
        goto LABEL_12;
      }
    }
    else if ( !v27 )
    {
LABEL_59:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      v33 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
      goto LABEL_60;
    }
    if ( !v16 )
    {
      v21 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v27 + 80LL))(v27, v29);
      v10 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          917LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
LABEL_46:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
        wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___((__int64 *)&v32);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
        goto LABEL_9;
      }
      AcquireSRWLockExclusive(this + 26);
      v34 = this + 26;
      HostedApplicationExperienceManager::GetContextForView((__int64)this, &v30, (struct IUnknown *)v25);
      if ( !v30 )
      {
        v10 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          922LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        if ( v31 )
        {
          std::_Ref_count_base::_Decref(v31);
        }
        if ( this != (RTL_SRWLOCK *)-208LL )
        {
          ReleaseSRWLockExclusive(this + 26);
        }
        goto LABEL_46;
      }
      *(_BYTE *)(v30 + 64) = 1;
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
      if ( this != (RTL_SRWLOCK *)-208LL )
      {
        ReleaseSRWLockExclusive(this + 26);
      }
      v20 = v27;
    }
    v22 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v20 + 88LL))(v20);
    v8 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        930LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
      v33 = 0;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v13 + 344LL))(
        v13,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
      goto LABEL_12;
    }
    goto LABEL_59;
  }
  v9 = 834LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_61:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged(v36);
  return v8;
}
