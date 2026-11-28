/*
 * XREFs of ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x180107F0C
 * Callers:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z @ 0x180107DD0 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800F5B74 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall ScoobeEligibility::Details::GetRedirectionManager(__int64 *a1)
{
  const char *ActivationFactory; // rbx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *); // rsi
  __int64 v5; // rcx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-48h]
  __int64 v9[2]; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v10; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9[1] = (__int64)a1;
  *a1 = 0LL;
  v8 = 1;
  v9[0] = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.System.UserProfile.ScoobeEligibility.RedirectionManager",
    0x49u,
    0x48u);
  ActivationFactory = (const char *)(unsigned int)RoGetActivationFactory(
                                                    v11,
                                                    &GUID_efd98aeb_9f57_5eda_8d67_2e16fc0bd788,
                                                    v9);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x100,
    (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h",
    ActivationFactory,
    1u,
    0x80040154,
    v8);
  if ( (int)ActivationFactory >= 0 )
  {
    v3 = v9[0];
    v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9[0] + 48LL);
    v5 = *a1;
    *a1 = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v6 = v4(v3, a1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        259LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v6);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v9);
  return a1;
}
