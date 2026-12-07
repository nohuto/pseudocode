/*
 * XREFs of ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall HostedApplicationExperienceManager::HandleViewCreated(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *); // rbx
  int v7; // eax
  int PropVal; // ebx
  HSTRING Reserved1; // rbx
  int v10; // eax
  __int64 v11; // r13
  char *v12; // rax
  char *v13; // rbx
  __int64 (__fastcall *v14)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, struct Windows::Foundation::IPropertyValue **); // rdi
  int v15; // eax
  int v16; // edi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rdx
  int started; // eax
  __int64 (__fastcall *v26)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v27; // eax
  __int64 v28; // rdx
  void *v29; // rbx
  __int64 (__fastcall *v30)(void *, PCWSTR, __int128 *); // rdi
  PCWSTR StringRawBuffer; // rax
  int v32; // edx
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  void *v35; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Foundation::IPropertyValue *v39; // [rsp+58h] [rbp-A8h] BYREF
  HostedApplication *v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  __int128 v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v46; // [rsp+90h] [rbp-70h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v47; // [rsp+98h] [rbp-68h] BYREF
  RTL_SRWLOCK *v48; // [rsp+A0h] [rbp-60h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v49; // [rsp+A8h] [rbp-58h] BYREF
  char v50; // [rsp+B0h] [rbp-50h]
  char v51[8]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v52; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v54[40]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v47 = a2;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"HandleViewCreated");
  v54[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::HandleViewCreated::`vftable';
  ApplicationHostTelemetry::HandleViewCreated::StartActivity((ApplicationHostTelemetry::HandleViewCreated *)v54);
  v49 = a2;
  v50 = 1;
  v43 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v43);
  v7 = v6(a3, &v43);
  PropVal = v7;
  if ( v7 >= 0 )
  {
    v34 = v43;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v34);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v52,
                           (const WCHAR **)off_180480140)[1].Reserved.Reserved1;
    v37 = 0;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v39);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                Reserved1,
                &v39);
    if ( PropVal >= 0 )
    {
      v10 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}((__int64)v39, (__int64)&v37);
      PropVal = v10;
      if ( v10 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v39);
    if ( PropVal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        956LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v34);
      goto LABEL_62;
    }
    v36 = 0LL;
    AcquireSRWLockExclusive(this + 26);
    v48 = this + 26;
    HostedApplicationExperienceManager::GetContextForId((__int64)this, &v45, v37);
    v11 = v45;
    if ( !v45 )
    {
      PropVal = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        963LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
      std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v45);
LABEL_11:
      if ( this != (RTL_SRWLOCK *)-208LL )
      {
        ReleaseSRWLockExclusive(this + 26);
      }
      goto LABEL_60;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (__int64 *)(v45 + 40),
      (__int64)a2);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v36, (_QWORD *)(v11 + 8));
    *(_QWORD *)&v44 = HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged;
    DWORD2(v44) = 0;
    v52.Reserved.Reserved1 = this;
    *(_OWORD *)&v52.Reserved.Reserved2[8] = v44;
    v12 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v12);
      *(HSTRING_HEADER *)(v13 + 16) = v52;
      *(_QWORD *)v13 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4c2f90e277b383035484d400399d73a4_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
    }
    else
    {
      v13 = 0LL;
    }
    *(_QWORD *)&v44 = v13;
    v39 = 0LL;
    v14 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, struct Windows::Foundation::IPropertyValue **))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v15 = v14(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v39);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        980LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v45);
      if ( this != (RTL_SRWLOCK *)-208LL )
      {
        ReleaseSRWLockExclusive(this + 26);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v34);
      PropVal = v16;
      goto LABEL_62;
    }
    v17 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, char *, __int64))(*(_QWORD *)v39 + 80LL))(
            v39,
            v13,
            v11 + 56);
    PropVal = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        981LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      if ( v46 )
      {
        std::_Ref_count_base::_Decref(v46);
      }
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( v46 )
    {
      std::_Ref_count_base::_Decref(v46);
    }
    if ( this != (RTL_SRWLOCK *)-208LL )
    {
      ReleaseSRWLockExclusive(this + 26);
    }
    v40 = 0LL;
    *(RTL_SRWLOCK *)&v44 = this[34];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v18 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
            &v40,
            &v47,
            (struct IPrivilegedWindowOwnershipOperations **)&v44);
    PropVal = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        989LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v36);
      goto LABEL_61;
    }
    v35 = 0LL;
    v19 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&v36,
            &v35);
    PropVal = v19;
    if ( v19 < 0 )
    {
      v20 = 991LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      goto LABEL_59;
    }
    v19 = (*(__int64 (__fastcall **)(void *, HostedApplication *))(*(_QWORD *)v35 + 72LL))(v35, v40);
    PropVal = v19;
    if ( v19 < 0 )
    {
      v20 = 992LL;
      goto LABEL_32;
    }
    v41 = 0;
    v21 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v35 + 96LL))(v35, &v41);
    if ( v21 >= 0 )
    {
      if ( v41 )
      {
        HostedApplicationExperienceManager::BoostViewPriority(
          retaddr,
          (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2);
        AcquireSRWLockExclusive(this + 26);
        v48 = this + 26;
        HostedApplicationExperienceManager::GetContextForId((__int64)this, &v45, v37);
        if ( v45 )
        {
          *(_BYTE *)(v45 + 65) = 1;
        }
        if ( v46 )
        {
          std::_Ref_count_base::_Decref(v46);
        }
        if ( this != (RTL_SRWLOCK *)-208LL )
        {
          ReleaseSRWLockExclusive(this + 26);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        995LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
    }
    v42 = 0;
    v22 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v35 + 104LL))(v35, &v42);
    v23 = retaddr;
    if ( v22 >= 0 )
    {
      if ( !v42 )
      {
        goto LABEL_51;
      }
      started = HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(this, v37, a2);
      if ( started >= 0 )
      {
        goto LABEL_51;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1013LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      v22 = HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(this, v37);
      v23 = retaddr;
      if ( v22 >= 0 )
      {
        goto LABEL_51;
      }
      v24 = 1015LL;
    }
    else
    {
      v24 = 1010LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v23,
      v24,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_51:
    string = 0LL;
    v26 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v27 = v26(a2, &string);
    PropVal = v27;
    if ( v27 >= 0 )
    {
      v53 = 0LL;
      v29 = v35;
      v30 = *(__int64 (__fastcall **)(void *, PCWSTR, __int128 *))(*(_QWORD *)v35 + 24LL);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v27 = v30(v29, StringRawBuffer, &v53);
      PropVal = v27;
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD, char *))(*(_QWORD *)v35 + 32LL))(
                v35,
                &pszDefault,
                0LL,
                v51);
        PropVal = v27;
        if ( v27 >= 0 )
        {
          wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v54,
            v32);
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v43);
          PropVal = 0;
          goto LABEL_64;
        }
        v28 = 1033LL;
      }
      else
      {
        v28 = 1025LL;
      }
    }
    else
    {
      v28 = 1023LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    953LL,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v43);
  wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___(&v49);
LABEL_64:
  ApplicationHostTelemetry::HandleViewCreated::~HandleViewCreated(v54);
  return (unsigned int)PropVal;
}
