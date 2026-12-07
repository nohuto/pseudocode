/*
 * XREFs of ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 * Callers:
 *     ?EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@CAX_N_JAEBVCorrelationVector@@@Z
 *     ?EnsureWindow@ApplicationFlyoutView@@AEAAPEAUHWND__@@_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UriLaunch@MeetAndChatTelemetry@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateUri@?$consume_Windows_Foundation_IUriRuntimeClassFactory@UIUriRuntimeClassFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 *     ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 *     ?Query@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@UriLaunch@MeetAndChatTelemetry@@QEAAXPEBG0AEBVCorrelationVector@@@Z
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?TryEnsurePackageRegistered@ProtocolLauncher@Utils@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall Utils::ProtocolLauncher::LaunchUriWithCv(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        __int64 a3,
        TraceLoggingCorrelationVector **a4)
{
  const unsigned __int16 *v7; // rbx
  TraceLoggingCorrelationVector **v8; // rax
  __int64 v9; // r8
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // rcx
  _QWORD *v11; // rax
  unsigned int v12; // edx
  const char *v13; // rax
  HRESULT v14; // eax
  TraceLoggingCorrelationVector **v15; // rax
  int v16; // edx
  int v17; // [rsp+20h] [rbp-E0h]
  void *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v20; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v21[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[5]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v23[40]; // [rsp+A0h] [rbp-60h] BYREF
  char v24[144]; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned __int16 v25[1024]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AB8h] [rbp+9B8h]

  CorrelationVector::Extend(a4, (struct TraceLoggingCorrelationVector **)&v18);
  v7 = *this;
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::UriLaunch::`vftable';
  MeetAndChatTelemetry::UriLaunch::StartActivity(
    (MeetAndChatTelemetry::UriLaunch *)v23,
    v7,
    a2,
    (volatile signed __int64 **)&v18);
  v8 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v18);
  TraceLoggingCorrelationVector::ToStringImpl(
    *v8,
    _InterlockedExchangeAdd64((volatile signed __int64 *)*v8 + 17, 0LL),
    v24);
  Utils::ProtocolLauncher::TryEnsurePackageRegistered((Utils::ProtocolLauncher *)this);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v22, a2, v9);
  v20 = v22;
  v21[3] = (volatile signed __int32 *)&qword_180990828;
  _InterlockedIncrement64(&qword_180990828);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
  {
    winrt::impl::consume_Windows_Foundation_IUriRuntimeClassFactory<winrt::Windows::Foundation::IUriRuntimeClassFactory>::CreateUri(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>,
      &v19,
      v22);
    _InterlockedDecrement64(&qword_180990828);
  }
  else
  {
    _InterlockedDecrement64(&qword_180990828);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
      v10,
      &v19,
      &v20);
  }
  v11 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::Query(
          &v19,
          v21);
  if ( *v11 )
  {
    v12 = *(_DWORD *)(*v11 + 4LL);
  }
  else
  {
    v12 = 0;
  }
  v13 = (const char *)L"&";
  if ( v12 <= 1 )
  {
    v13 = L"?";
  }
  v14 = StringCchPrintfW(v25, 0x400uLL, (size_t *)L"%s%sstartTime=%I64d&cv=%hs", a2, v13, a3, v24);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      360LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v14,
      v17);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v21);
  v15 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v18);
  Utils::ProtocolLauncher::LaunchAppWithProgIdAndUriWithOpenWithSuppressed(*this, v25, v15);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v23,
    v16);
  if ( v19 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
  }
  MeetAndChatTelemetry::UriLaunch::~UriLaunch(v23);
  if ( v18 )
  {
    operator delete(v18);
  }
}
