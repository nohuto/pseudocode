/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(__int64 a1, _FILETIME a2)
{
  DWORD v4; // edx
  const unsigned __int16 *StringRawBuffer; // rbx
  const struct _GUID *v6; // rcx
  unsigned int v7; // edi
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **v8; // rbx
  int Instance; // eax
  int v10; // eax
  HSTRING v11; // rcx
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v12; // rax
  int v13; // eax
  volatile int *v14; // rdx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v15; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  volatile int *v17; // rdx
  int v18; // eax
  unsigned int v19; // r14d
  volatile int *v20; // rdx
  DWORD v21; // edx
  __int64 v22; // rcx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v24; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v25; // [rsp+28h] [rbp-D8h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  if ( **(_DWORD **)(a1 + 248) == 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)(a1 + 200),
      v4);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)&a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"PresentCreative");
  v27[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity((SoftLandingTelemetry::PresentCreative *)v27, StringRawBuffer);
  if ( !IsSoftLandingEnabled() )
  {
    v7 = -2147467225;
    goto LABEL_32;
  }
  v8 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **)(a1 + 184);
  if ( !*(_QWORD *)(a1 + 184) )
  {
    Instance = CCourtesyEngineFactory_CreateInstance(v6, (void **)(a1 + 184));
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        118LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_32;
    }
  }
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *))(*(_QWORD *)*v8 + 24LL))(*v8);
  if ( (*(_BYTE *)(*(_QWORD *)&a2 + 116LL) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)&a2 + 60LL) & 2) == 0 && v10 )
  {
    v11 = **(HSTRING **)&a2;
    LODWORD(v24) = v10;
    v25 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)WindowsGetStringRawBuffer(v11, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const unsigned __int16 **)&v25,
      (int *)&v24);
    v7 = -2147024726;
    goto LABEL_32;
  }
  v12 = *v8;
  ++*(_DWORD *)(a1 + 176);
  v24 = 0LL;
  v25 = v12;
  pftDueTime = a2;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          (__int64 *)&v24,
          (HSTRING **)&pftDueTime,
          &v25,
          (int *)(a1 + 176));
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(
      (__int64 *)&v24,
      v14);
    goto LABEL_32;
  }
  v15 = v24;
  if ( *((_QWORD *)v24 + 8) || (*((_BYTE *)v24 + 252) & 2) != 0 || (*((_BYTE *)v24 + 196) & 2) != 0 )
  {
    v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v24);
    v7 = -2147319765;
    v19 = v18;
    if ( v18 == -2147319765 )
    {
      goto LABEL_14;
    }
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        135LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        (__int64)v15,
        v20);
      v7 = v19;
      goto LABEL_32;
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v27,
      v21);
  }
  else
  {
    if ( !dword_180555330 )
    {
      dword_180555330 = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
    }
    if ( dword_180555650 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_180555650);
      if ( dword_180555650 == -1 )
      {
        dword_180553F74 = *(_DWORD *)(a1 + 144);
        Init_thread_footer(&dword_180555650);
      }
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_,
                        (PVOID)*((unsigned int *)v15 + 66),
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_180555330);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v28,
      (__int64)v27,
      0);
    v28[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
    SoftLandingTelemetry::PresentCreative::operator=(a1 + 200, (__int64)v28);
    SoftLandingTelemetry::PresentCreative::~PresentCreative(v28);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), &pftDueTime, 0, 0);
  }
  if ( *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 168) != v15 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)v15 + 44),
      v17);
    v22 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(a1 + 168) = v15;
    if ( v22 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        v22,
        v17);
    }
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
    (__int64)v15,
    v17);
  v7 = 0;
LABEL_32:
  SoftLandingTelemetry::PresentCreative::~PresentCreative(v27);
  return v7;
}
