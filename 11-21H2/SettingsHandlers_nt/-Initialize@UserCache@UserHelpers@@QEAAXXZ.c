/*
 * XREFs of ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180219280
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UIUserStatics@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIUserStatics@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x180217754 (--$GetActivationFactory@UIUserStatics@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIUserStatics@Syste.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@PEAVUserCache@UserHelpers@@P845@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@73@@_E@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVUserCache@UserHelpers@@$$QEAP845@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@_E@Z @ 0x18021780C (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventA.c)
 *     ??$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@ZPEAU675@@details@wil@@YA?AV?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@1@PEAUIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@Z1@Z @ 0x180217EF8 (--$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@.c)
 *     ??$wait_for_completion@PEAU?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@V?$ComPtr@U?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@U?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x18021806C (--$wait_for_completion@PEAU-$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Window.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x1802180F0 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??4?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180218238 (--4-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802182EC (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18021886C (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ @ 0x180219F80 (-reset@-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall UserHelpers::UserCache::Initialize(UserHelpers::UserCache *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, char *); // r15
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // r8d
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 *v25; // rcx
  int v26; // [rsp+28h] [rbp-89h]
  int v27; // [rsp+28h] [rbp-89h]
  int v28; // [rsp+38h] [rbp-79h] BYREF
  __int64 (__fastcall *v29)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+40h] [rbp-71h] BYREF
  __int64 v30; // [rsp+48h] [rbp-69h] BYREF
  __int64 *v31; // [rsp+50h] [rbp-61h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-59h] BYREF
  int v33[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v34; // [rsp+68h] [rbp-49h] BYREF
  __int64 (__fastcall *v35)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+70h] [rbp-41h] BYREF
  __int64 v36; // [rsp+78h] [rbp-39h] BYREF
  __int64 v37; // [rsp+80h] [rbp-31h]
  RTL_SRWLOCK *v38; // [rsp+90h] [rbp-21h]
  _BYTE v39[80]; // [rsp+98h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  if ( *((_BYTE *)this + 24) )
  {
    if ( v2 )
      ReleaseSRWLockShared(v2);
  }
  else
  {
    if ( v2 )
      ReleaseSRWLockShared(v2);
    AcquireSRWLockExclusive(v2);
    v38 = v2;
    if ( *((_BYTE *)this + 24) )
    {
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
    }
    else
    {
      v3 = wil::GetActivationFactory<Windows::System::IUserStatics>(&v29);
      v4 = *v3;
      *v3 = 0LL;
      v5 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = v4;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      if ( v29 )
        (*(void (__fastcall **)(__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *)))(*(_QWORD *)v29 + 16LL))(v29);
      v6 = *((_QWORD *)this + 2);
      v7 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL);
      v8 = (_QWORD *)((char *)this + 8);
      v9 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v10 = v7(v6, (char *)this + 8);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          111LL,
          (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v10,
          v26);
      v32 = 0LL;
      v11 = (__int64 *)*((_QWORD *)this + 2);
      v12 = *v11;
      v32 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v12 + 56))(
              v11,
              &v32);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          116LL,
          (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v13,
          v26);
      wil::wait_for_completion<Windows::Foundation::Collections::IVectorView<Windows::System::User *> *,Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::System::User *>>>(
        &v31,
        v32,
        v14);
      v28 = 0;
      v15 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v31 + 56))(v31, &v28);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          121LL,
          (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v15,
          v26);
      v16 = 0LL;
      v30 = 0LL;
      if ( v28 == 1 )
      {
        v17 = *v31;
        v30 = 0LL;
        v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v17 + 48))(v31, 0LL, &v30);
        if ( v18 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            126LL,
            (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
            (const char *)(unsigned int)v18,
            v26);
        v16 = v30;
      }
      v19 = (__int64 *)UserHelpers::UserCache::CacheForUser((__int64)v39, v16);
      UserHelpers::UserCache::CachedData::operator=((__int64 *)this + 5, v19);
      UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)v39);
      v29 = UserHelpers::UserCache::OnUserAdded;
      v35 = (__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *))this;
      ___MakeAgileCallback_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows__PEAVUserCache_UserHelpers__P845_EAAJPEAUIUserWatcher_System_3_PEAUIUserChangedEventArgs_73___E_wil__YA_AV__ComPtr_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows___WRL_Microsoft____QEAPEAVUserCache_UserHelpers____QEAP845_EAAJPEAUIUserWatcher_System_Windows__PEAUIUserChangedEventArgs_78___E_Z(
        &v34,
        &v35,
        &v29);
      v20 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::System::IUserWatcher,long (Windows::System::IUserWatcher::*)(Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *,EventRegistrationToken *),long (Windows::System::IUserWatcher::*)(EventRegistrationToken),Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *>(
              &v36,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8,
              (__int64 (__fastcall *)(_QWORD, __int64, __int64 *)) Windows::System::IUserWatcher::`vcall'{72,{flat}},
              (__int64) Windows::System::IUserWatcher::`vcall'{80,{flat}},
              v34);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=((__int64 *)this + 14, v20);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset(&v36);
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      v35 = UserHelpers::UserCache::OnUserRemoved;
      v29 = (__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *))this;
      ___MakeAgileCallback_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows__PEAVUserCache_UserHelpers__P845_EAAJPEAUIUserWatcher_System_3_PEAUIUserChangedEventArgs_73___E_wil__YA_AV__ComPtr_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows___WRL_Microsoft____QEAPEAVUserCache_UserHelpers____QEAP845_EAAJPEAUIUserWatcher_System_Windows__PEAUIUserChangedEventArgs_78___E_Z(
        v33,
        &v29,
        &v35);
      v21 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::System::IUserWatcher,long (Windows::System::IUserWatcher::*)(Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *,EventRegistrationToken *),long (Windows::System::IUserWatcher::*)(EventRegistrationToken),Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *>(
              &v36,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8,
              (__int64 (__fastcall *)(_QWORD, __int64, __int64 *)) Windows::System::IUserWatcher::`vcall'{88,{flat}},
              (__int64) Windows::System::IUserWatcher::`vcall'{96,{flat}},
              *(__int64 *)v33);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=((__int64 *)this + 17, v21);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset(&v36);
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 56LL))(*v8);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          137LL,
          (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v22,
          v27);
      *((_BYTE *)this + 24) = 1;
      v23 = *(_QWORD *)v33;
      if ( *(_QWORD *)v33 )
      {
        *(_QWORD *)v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( v30 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      v25 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v25 + 16))(v25);
      }
      if ( v32 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v32)[2])(v32);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
    }
  }
}
