/*
 * XREFs of ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180245A5C
 * Callers:
 *     ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x180245120 (--R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ.c)
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180245BF4 (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 * Callees:
 *     IsUMgrQueryUserContextPresent @ 0x1800107E4 (IsUMgrQueryUserContextPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x1802444CC (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserHelpers::GetUserContextToken(
        UserHelpers *this,
        struct Windows::System::IUser *a2,
        unsigned int a3)
{
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( this )
  {
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>((const WCHAR *)&v10, (__int64)a2, a3);
    v5 = (*(__int64 (__fastcall **)(__int64, UserHelpers *, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, this, &v9);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        42LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v5,
        v7);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  }
  else
  {
    if ( !IsUMgrQueryUserContextPresent() )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        36LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)0x80004001LL,
        v7);
    v4 = UMgrQueryUserContext(0LL, &v9);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        32LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v4,
        v7);
  }
  return v9;
}
