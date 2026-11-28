/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180007694 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FDF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002B438 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180069A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A3088 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803A4A2C (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803A4B5C (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803A4CD8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803A4CD8.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803A4F4C (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AB578 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1803ABC88 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803ABDA4 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BA020 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BF41C (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(__int64 a1, _FILETIME a2)
{
  DWORD v4; // edx
  const unsigned __int16 *StringRawBuffer; // rbx
  bool v6; // cl
  unsigned int v7; // edi
  __int64 v8; // rcx
  int Instance; // eax
  int v10; // eax
  HSTRING v11; // rcx
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v12; // rax
  int v13; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v14; // rbx
  volatile int *v15; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  volatile int *v17; // rdx
  int v18; // eax
  unsigned int v19; // r14d
  DWORD v20; // edx
  __int64 v21; // rcx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v23; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v24; // [rsp+28h] [rbp-D8h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v26[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v27[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  if ( **(_DWORD **)(a1 + 248) == 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      a1 + 200,
      v4);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(**(HSTRING **)&a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"PresentCreative");
  v26[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity((SoftLandingTelemetry::PresentCreative *)v26, StringRawBuffer);
  if ( !IsSoftLandingEnabled(v6) )
  {
    v7 = -2147467225;
    goto LABEL_34;
  }
  v8 = *(_QWORD *)(a1 + 184);
  if ( !v8 )
  {
    Instance = CCourtesyEngineFactory_CreateInstance(0LL, (void **)(a1 + 184));
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_34;
    }
    v8 = *(_QWORD *)(a1 + 184);
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  if ( (*(_BYTE *)(*(_QWORD *)&a2 + 116LL) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)&a2 + 60LL) & 2) == 0 && v10 )
  {
    v11 = **(HSTRING **)&a2;
    LODWORD(v23) = v10;
    v24 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)WindowsGetStringRawBuffer(v11, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const unsigned __int16 **)&v24,
      (unsigned int *)&v23);
    v7 = -2147024726;
    goto LABEL_34;
  }
  v12 = *(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **)(a1 + 184);
  ++*(_DWORD *)(a1 + 176);
  v23 = 0LL;
  v24 = v12;
  pftDueTime = a2;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          (__int64 *)&v23,
          (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **)&pftDueTime,
          &v24,
          (unsigned int *)(a1 + 176));
  v14 = v23;
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_27;
  }
  if ( !*((_QWORD *)v23 + 8) && (*((_BYTE *)v23 + 252) & 2) == 0 && (*((_BYTE *)v23 + 196) & 2) == 0 )
  {
    if ( !dword_1805575B0 )
      dword_1805575B0 = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
    if ( dword_1805578F4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1805578F4);
      if ( dword_1805578F4 == -1 )
      {
        dword_180556034 = *(_DWORD *)(a1 + 144);
        Init_thread_footer(&dword_1805578F4);
      }
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_,
                        (PVOID)*((unsigned int *)v14 + 66),
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_1805575B0);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v27,
      (__int64)v26,
      0);
    v27[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
    SoftLandingTelemetry::PresentCreative::operator=(a1 + 200, (__int64)v27);
    SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v27);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), &pftDueTime, 0, 0);
    goto LABEL_30;
  }
  v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v23);
  v7 = -2147319765;
  v19 = v18;
  if ( v18 == -2147319765 )
  {
LABEL_27:
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        (__int64)v14,
        v15);
    goto LABEL_34;
  }
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v18);
    v7 = v19;
    goto LABEL_27;
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)(a1 + 192),
    0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v26,
    v20);
LABEL_30:
  if ( *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 168) != v14 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)v14 + 44),
      v17);
    v21 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(a1 + 168) = v14;
    if ( v21 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        v21,
        v17);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
    (__int64)v14,
    v17);
  v7 = 0;
LABEL_34:
  SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v26);
  return v7;
}
