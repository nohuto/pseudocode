/*
 * XREFs of ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180218FB8
 * Callers:
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x18021919C (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 * Callees:
 *     IsUMgrQueryUserContextPresent @ 0x180013224 (IsUMgrQueryUserContextPresent.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800142B8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x18021769C (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UserHelpers::GetUserContextToken(UserHelpers *this, struct Windows::System::IUser *a2)
{
  int v3; // eax
  int v4; // eax
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( this )
  {
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>(&v10);
    v4 = (*(__int64 (__fastcall **)(__int64, UserHelpers *, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, this, &v9);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        42LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v4,
        v7);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    if ( !IsUMgrQueryUserContextPresent() )
    {
      v6 = wil::verify_hresult<long>(0x80004001);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        36LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)v6,
        v7);
    }
    v3 = UMgrQueryUserContext(0LL, &v9);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        32LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v3,
        v7);
  }
  return v9;
}
