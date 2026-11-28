/*
 * XREFs of ??R_lambda_53b25d77629ff174c37fc44f14a1bac4_@@QEBA_NXZ @ 0x180218448
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     IsUMgrQueryUserContextPresent @ 0x180013224 (IsUMgrQueryUserContextPresent.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800142B8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x18021769C (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
char __fastcall _lambda_53b25d77629ff174c37fc44f14a1bac4_::operator()(__int64 a1)
{
  char UserContextPresent; // al
  int v2; // eax
  __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+54h] [rbp+Ch]
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF
  __int64 v20; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v21; // [rsp+68h] [rbp+20h] BYREF

  v18 = HIDWORD(a1);
  v17 = 0;
  v20 = 0LL;
  UserContextPresent = IsUMgrQueryUserContextPresent();
  try
  {
    if ( !UserContextPresent )
    {
      v13 = wil::verify_hresult<long>(0x80004001);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        36LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)v13,
        0);
    }
    v2 = UMgrQueryUserContext(0LL, &v20);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        32LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v2,
        0);
    v3 = v20;
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>(&v21);
    v19 = 0LL;
    v4 = 1;
    v17 = 1;
    v5 = *v21;
    v19 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 160))(v21, v3, &v19);
    if ( v21 )
      (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
    v7 = v19;
    v14 = v19;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3C,
      (int)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
      v6);
    v4 = 1;
    v7 = v14;
  }
  v17 = 0;
  if ( v7 )
  {
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>(&v21);
    v19 = 0LL;
    v8 = *v21;
    v19 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v8 + 168))(v21, v7, &v19);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        67LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v9,
        v14);
    v20 = 0LL;
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
            v19,
            &GUID_2a426936_3887_4e38_9b4b_6064463481b8,
            &v20);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        6136LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v10,
        v14);
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v17);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        70LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v11,
        v14);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v21 )
      (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
    if ( (unsigned int)(v17 - 3) <= 1 )
      v4 = 0;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v4;
}
