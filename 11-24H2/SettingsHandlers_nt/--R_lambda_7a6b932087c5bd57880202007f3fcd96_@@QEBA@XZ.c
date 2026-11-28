/*
 * XREFs of ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x18029233C
 * Callers:
 *     ?IsValid@UserCache@UserHelpers@@QEAA_NXZ @ 0x1802932E0 (-IsValid@UserCache@UserHelpers@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x180291744 (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180292C10 (-GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z.c)
 *     ?GetUserType@UserHelpers@@YA?AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z @ 0x180292E84 (-GetUserType@UserHelpers@@YA-AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall _lambda_7a6b932087c5bd57880202007f3fcd96_::operator()(__int64 a1, struct Windows::System::IUser *a2)
{
  unsigned __int64 UserContextToken; // rbx
  __int64 v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rbx
  const char *v7; // r9
  bool v8; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF
  __int64 *v13; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    v12 = 0LL;
    UserContextToken = UserHelpers::GetUserContextToken(0LL, a2);
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>((const WCHAR *)&v13, v3, v4);
    v11 = 0LL;
    v5 = *v13;
    v11 = 0LL;
    (*(void (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v5 + 160))(v13, UserContextToken, &v11);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v13);
    v6 = v11;
    v11 = 0LL;
    v12 = v6;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3C,
      (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
      v7);
    v6 = v12;
  }
  v8 = (unsigned int)UserHelpers::GetUserType(v6) - 3 > 1;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v12);
  return v8;
}
