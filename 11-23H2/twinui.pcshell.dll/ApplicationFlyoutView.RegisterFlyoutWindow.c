/*
 * XREFs of ?RegisterFlyoutWindow@ApplicationFlyoutView@@UEAA?AUIInspectable@Foundation@Windows@winrt@@PEAUHWND__@@AEBUhstring@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??$make@VWindowRegistration@@$$TVCorrelationVector@@@winrt@@YA?A_P$$QEA$$T$$QEAVCorrelationVector@@@Z
 *     ??$make@VWindowRegistration@@AEAPEAUHWND__@@AEAVCorrelationVector@@@winrt@@YA?A_PAEAPEAUHWND__@@AEAVCorrelationVector@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateUri@?$consume_Windows_Foundation_IUriRuntimeClassFactory@UIUriRuntimeClassFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetFirstValueByName@?$consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass@UIWwwFormUrlDecoderRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
struct IInspectable __fastcall ApplicationFlyoutView::RegisterFlyoutWindow(
        ApplicationFlyoutView *this,
        HWND a2,
        const struct winrt::hstring *a3,
        _QWORD *a4)
{
  HWND v5; // rsi
  __int64 *v6; // rax
  __int64 v7; // rcx
  void *v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // rcx
  void *v10; // r14
  __int64 *v11; // r15
  const unsigned __int16 *v12; // rax
  int v13; // eax
  struct TraceLoggingCorrelationVector *v14; // rax
  const char *v15; // r9
  const char *v16; // r9
  __int64 *v17; // rax
  __int64 v18; // rcx
  void *v20; // [rsp+20h] [rbp-138h] BYREF
  HWND v21; // [rsp+28h] [rbp-130h] BYREF
  __int64 v22; // [rsp+30h] [rbp-128h] BYREF
  __int64 v23; // [rsp+38h] [rbp-120h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-118h] BYREF
  const struct winrt::hstring *v25; // [rsp+48h] [rbp-110h] BYREF
  volatile signed __int32 *v26[3]; // [rsp+50h] [rbp-108h] BYREF
  _QWORD v27[4]; // [rsp+68h] [rbp-F0h] BYREF
  _QWORD v28[5]; // [rsp+88h] [rbp-D0h] BYREF
  char Str[144]; // [rsp+B0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v5 = a2;
  v21 = a2;
  v25 = a3;
  if ( *a4 )
  {
    v24 = operator new(144LL);
    v8 = (void *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v24);
    try
    {
      v10 = v8;
      v20 = v8;
      v27[0] = *a4;
      v24 = v27;
      v26[2] = (volatile signed __int32 *)&qword_180990828;
      _InterlockedIncrement64(&qword_180990828);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
      {
        winrt::impl::consume_Windows_Foundation_IUriRuntimeClassFactory<winrt::Windows::Foundation::IUriRuntimeClassFactory>::CreateUri(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>,
          &v23,
          v27);
        _InterlockedDecrement64(&qword_180990828);
      }
      else
      {
        _InterlockedDecrement64(&qword_180990828);
        winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
          v9,
          &v23,
          &v24);
      }
      v11 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
              &v23,
              &v22);
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v28, L"cv", 2);
      winrt::impl::consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass>::GetFirstValueByName(
        v11,
        v26,
        v28);
      if ( v22 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      }
      v12 = winrt::hstring::c_str((winrt::hstring *)v26);
      v13 = StringCchPrintfA(Str, 129LL, "%ws", v12);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          178LL,
          (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\applicationflyoutview.cpp",
          (const char *)(unsigned int)v13,
          (int)v20);
      }
      v14 = TraceLoggingCorrelationVector::Set(Str);
      if ( !v14 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          16LL,
          (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\CorrelationVector.h",
          v15);
      }
      v20 = v14;
      if ( v10 )
      {
        operator delete(v10);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v26);
      if ( v23 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB6,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\applicationflyoutview.cpp",
        v16);
      v5 = v21;
    }
    v17 = winrt::make<WindowRegistration,HWND__ * &,CorrelationVector &>(
            &v21,
            (HWND *)&v25,
            (TraceLoggingCorrelationVector **)&v20);
    v18 = *v17;
    *v17 = 0LL;
    *(_QWORD *)v5 = v18;
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
  }
  else
  {
    v25 = (const struct winrt::hstring *)operator new(144LL);
    v20 = (void *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v25);
    v21 = 0LL;
    v6 = winrt::make<WindowRegistration,std::nullptr_t,CorrelationVector>(
           &v22,
           &v21,
           (TraceLoggingCorrelationVector **)&v20);
    v7 = *v6;
    *v6 = 0LL;
    *(_QWORD *)v5 = v7;
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
  }
  if ( v20 )
  {
    operator delete(v20);
  }
  return (struct IInspectable)v5;
}
