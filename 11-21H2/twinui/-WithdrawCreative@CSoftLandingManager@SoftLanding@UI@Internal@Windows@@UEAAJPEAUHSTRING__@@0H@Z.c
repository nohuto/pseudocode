/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803AC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FDF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002B438 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x180042954 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180069A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1801C1C1C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A3088 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803A4E58 (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AB578 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803ABCE8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@details@wil@@QEAAX_NW4R.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803ABE5C (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803B8A90 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BD88C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803BDACC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING a2,
        HSTRING a3,
        int a4)
{
  unsigned __int8 v7; // r15
  const unsigned __int16 *StringRawBuffer; // rbx
  PCWSTR v10; // rbx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // edi
  __int64 v16; // r8
  __int64 v17; // r9
  const unsigned __int16 *v18; // rax
  __int64 v19; // rcx
  HRESULT v20; // eax
  __int64 v21; // rdx
  volatile int *v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rcx
  int v25; // eax
  volatile int *v26; // rdx
  unsigned int v27; // esi
  int v29; // eax
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pvData[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v33[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v7 = a4 != 0;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"WithdrawCreative");
  v33[0] = &SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(
    (SoftLandingTelemetry::WithdrawCreative *)v33,
    StringRawBuffer,
    v7);
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  v12 = (_DWORD *)wil::details::static_lazy<SoftLandingLogging>::get(
                    v11,
                    _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)[1];
  if ( *v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
  {
    LOBYTE(v30) = v7;
    *(_QWORD *)pvData = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
      v13,
      (unsigned __int8 *)dword_1804C41A6,
      (const GUID *)(v33[6] + 8LL),
      v14,
      (const WCHAR **)pvData,
      (__int64)&v30);
  }
  if ( !IsSoftLandingEnabled() )
  {
    v15 = -2147467225;
    goto LABEL_29;
  }
  if ( a4 )
  {
    pcbData[0] = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
           L"Enabled",
           0x10010u,
           0LL,
           pvData,
           pcbData) )
    {
      pcbData[0] = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
        L"Enabled",
        0x20010010u,
        0LL,
        pvData,
        pcbData);
    }
    if ( pvData[0] )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::GetImpl'::`2'::impl,
        1u,
        v16,
        v17);
      v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
      SetCreativeImpression(v18);
    }
  }
  v19 = *((_QWORD *)this + 21);
  if ( !v19 )
  {
    v29 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
    v15 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  *(_QWORD *)pcbData = 0LL;
  v20 = WindowsDuplicateString(*(HSTRING *)(v19 + 48), (HSTRING *)pcbData);
  v15 = v20;
  if ( v20 >= 0 )
  {
    pvData[0] = 0;
    WindowsCompareStringOrdinal(*(HSTRING *)pcbData, a2, (INT32 *)pvData);
    if ( pvData[0] )
    {
      v20 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
      v15 = v20;
      if ( v20 < 0 )
      {
        v21 = 227LL;
        goto LABEL_32;
      }
    }
    else
    {
      v23 = *((_QWORD *)this + 21);
      if ( v23 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v23 + 44), v22);
      v24 = *((_QWORD *)this + 21);
      if ( v24 )
      {
        *((_QWORD *)this + 21) = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
          v24,
          v22);
      }
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 24,
        0LL);
      v25 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v23);
      v15 = -2147019873;
      v27 = v25;
      if ( v25 == -2147019873 )
        goto LABEL_22;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v25);
        v15 = v27;
LABEL_22:
        if ( v23 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
            v23,
            v26);
        goto LABEL_33;
      }
      if ( v23 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
          v23,
          v26);
    }
    if ( *(_QWORD *)pcbData )
      WindowsDeleteString(*(HSTRING *)pcbData);
LABEL_28:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v33,
      (DWORD)v26);
    v15 = 0;
    goto LABEL_29;
  }
  v21 = 214LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    (const char *)(unsigned int)v20);
LABEL_33:
  if ( *(_QWORD *)pcbData )
    WindowsDeleteString(*(HSTRING *)pcbData);
LABEL_29:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative((SoftLandingTelemetry::WithdrawCreative *)v33);
  return v15;
}
