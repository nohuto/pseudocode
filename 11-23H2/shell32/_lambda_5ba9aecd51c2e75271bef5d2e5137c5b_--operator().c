/*
 * XREFs of _lambda_5ba9aecd51c2e75271bef5d2e5137c5b_::operator() @ 0x18015785C
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159ED0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180271FCC (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@Z @ 0x18060997C (--$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@-$factory_cache_entry@UNamedPolicy@Polic.c)
 *     ??R_lambda_7153a6af23e55c6dd3df525319faf7bd_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@Windows@winrt@@@Z @ 0x18060A638 (--R_lambda_7153a6af23e55c6dd3df525319faf7bd_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@W.c)
 */

// Hidden C++ exception states: #wind=2
char lambda_5ba9aecd51c2e75271bef5d2e5137c5b_::operator()()
{
  __int64 v0; // rcx
  char v1; // bl
  int v2; // eax
  const char *v3; // r9
  __int64 v5; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+60h] [rbp-38h] BYREF
  int v9; // [rsp+80h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"EnableStickers");
  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"Stickers");
  try
  {
    v6[0] = v7;
    v6[1] = v8;
    v6[2] = &qword_18082C1C8;
    v1 = 1;
    _InterlockedAdd64(&qword_18082C1C8, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics> )
    {
      _lambda_7153a6af23e55c6dd3df525319faf7bd_::operator()(
        v6,
        &v5,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>);
      _InterlockedDecrement64(&qword_18082C1C8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18082C1C8);
      winrt::impl::factory_cache_entry<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>::call<_lambda_7153a6af23e55c6dd3df525319faf7bd_ &>(
        v0,
        &v5,
        v6);
    }
    v9 = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 112LL))(v5, &v9);
    if ( v2 < 0 )
      winrt::throw_hresult((unsigned int)v2);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8E,
      (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      v3);
    return 0;
  }
  if ( !v9 )
    return 0;
  return v1;
}
