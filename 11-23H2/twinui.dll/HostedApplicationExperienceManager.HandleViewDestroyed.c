/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall HostedApplicationExperienceManager::HandleViewDestroyed(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  __int64 *ContextForView; // rax
  std::_Ref_count_base *v5; // rdi
  std::_Ref_count_base **i; // r8
  HostedApplicationExperienceManager *v7; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v9; // eax
  unsigned int v10; // edi
  int v12; // eax
  int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  void *v16; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-B0h]
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v21[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"HandleViewDestroyed");
  v21[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  ApplicationHostTelemetry::HandleViewDestroyed::StartActivity((ApplicationHostTelemetry::HandleViewDestroyed *)v21);
  v15 = 0LL;
  *(_OWORD *)v17 = 0LL;
  AcquireSRWLockExclusive(this + 26);
  v20 = this + 26;
  ContextForView = HostedApplicationExperienceManager::GetContextForView((__int64)this, &v18, a2);
  std::shared_ptr<ViewInfoAuto>::operator=(v17, ContextForView);
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  v5 = v17[0];
  if ( v17[0] )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v15, (_QWORD *)v17[0] + 1);
    for ( i = (std::_Ref_count_base **)this[27].Ptr; i != this[28].Ptr && *i != v5; i += 2 )
    {
      ;
    }
    if ( i != this[28].Ptr )
    {
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        (__int64)&this[27],
        &v18,
        (__int64)i);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v5 + 1);
    *((_QWORD *)v5 + 7) = 0LL;
    if ( *((_BYTE *)v5 + 65) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(
        v7,
        (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2);
      *((_BYTE *)v5 + 65) = 0;
    }
    if ( this != (RTL_SRWLOCK *)-208LL )
    {
      ReleaseSRWLockExclusive(this + 26);
    }
    if ( v17[1] )
    {
      std::_Ref_count_base::_Decref(v17[1]);
    }
    v14 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v14);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 88LL))(v14, 0LL);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1085LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      v16 = 0LL;
      if ( (int)CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
                  (CMarshaledInterface *)&v15,
                  &v16) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 56LL))(v16);
      }
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v21,
        v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
      ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(v21);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1084LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
      ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(v21);
      return v10;
    }
  }
  else
  {
    if ( this != (RTL_SRWLOCK *)-208LL )
    {
      ReleaseSRWLockExclusive(this + 26);
    }
    if ( v17[1] )
    {
      std::_Ref_count_base::_Decref(v17[1]);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
    ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(v21);
    return 2147943568LL;
  }
}
