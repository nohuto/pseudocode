/*
 * XREFs of ??R_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEBA@XZ
 * Callers:
 *     ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_5fad23023891d8e3b21d0c3c6abf19e1_::operator()(__int64 **a1)
{
  int ActivationFactory; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbp
  __int64 *v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    L"Windows.Internal.System.UserProfile.ScoobeEligibility.RedirectionManager",
    0x49u,
    0x48u);
  ActivationFactory = RoGetActivationFactory(v13, (__int64)&GUID_efd98aeb_9f57_5eda_8d67_2e16fc0bd788, (__int64)&v11);
  v3 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v5 = v11;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL);
    v7 = *a1;
    v8 = **a1;
    **a1 = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v6(v5, v7);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        256LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    v4 = -2147221164;
    if ( ActivationFactory != -2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        255LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)ActivationFactory);
      v4 = v3;
    }
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
  return v4;
}
