/*
 * XREFs of ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180292F58
 * Callers:
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180294824 (-GetHKCU@UserCache@UserHelpers@@QEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x18003EB64 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ @ 0x180054CE4 (--1-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005B1CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C024 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005C024.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UIUserStatics@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIUserStatics@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x1802917E4 (--$GetActivationFactory@UIUserStatics@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIUserStatics@Syste.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@PEAVUserCache@UserHelpers@@P845@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@73@@_E@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVUserCache@UserHelpers@@$$QEAP845@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@_E@Z @ 0x180291968 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventA.c)
 *     ??$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@ZPEAU675@@details@wil@@YA?AV?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@1@PEAUIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@Z1@Z @ 0x180292070 (--$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@.c)
 *     ??$wait_for_completion@PEAU?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@V?$ComPtr@U?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@U?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x18029216C (--$wait_for_completion@PEAU-$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Window.c)
 *     ??4?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180292220 (--4-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802922A8 (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x1802924DC (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall UserHelpers::UserCache::Initialize(UserHelpers::UserCache *this)
{
  __int64 v2; // rdx
  unsigned int v3; // r8d
  const WCHAR *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, char *); // r14
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15; // r8d
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  RTL_SRWLOCK *v25; // rcx
  __int64 *v26; // rcx
  int v27; // [rsp+28h] [rbp-89h]
  int v28; // [rsp+28h] [rbp-89h]
  int v29; // [rsp+38h] [rbp-79h] BYREF
  RTL_SRWLOCK *v30; // [rsp+40h] [rbp-71h] BYREF
  __int64 (__fastcall *v31)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+48h] [rbp-69h] BYREF
  __int64 v32; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-59h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-51h] BYREF
  int v35[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 (__fastcall *v36)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+70h] [rbp-41h] BYREF
  RTL_SRWLOCK *v37; // [rsp+78h] [rbp-39h] BYREF
  _QWORD v38[3]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v39[80]; // [rsp+98h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v30, (RTL_SRWLOCK *)this + 4);
  if ( *((_BYTE *)this + 24) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v30);
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v30);
    wil::AcquireSRWLockExclusive(&v37, (RTL_SRWLOCK *)this + 4);
    if ( !*((_BYTE *)this + 24) )
    {
      v4 = wil::GetActivationFactory<Windows::System::IUserStatics>((const WCHAR *)&v31, v2, v3);
      v5 = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
      v6 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = v5;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v31);
      v7 = *((_QWORD *)this + 2);
      v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 48LL);
      v9 = (_QWORD *)((char *)this + 8);
      v10 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v11 = v8(v7, (char *)this + 8);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          111LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v11,
          v27);
      v34 = 0LL;
      v12 = (__int64 *)*((_QWORD *)this + 2);
      v13 = *v12;
      v34 = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v13 + 56))(
              v12,
              &v34);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          116LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v14,
          v27);
      wil::wait_for_completion<Windows::Foundation::Collections::IVectorView<Windows::System::User *> *,Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::System::User *>>>(
        &v33,
        v34,
        v15);
      v29 = 0;
      v16 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v33 + 56))(v33, &v29);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          121LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v16,
          v27);
      v17 = 0LL;
      v32 = 0LL;
      if ( v29 == 1 )
      {
        v18 = *v33;
        v32 = 0LL;
        v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v18 + 48))(v33, 0LL, &v32);
        if ( v19 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            126LL,
            (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
            (const char *)(unsigned int)v19,
            v27);
        v17 = v32;
      }
      v20 = UserHelpers::UserCache::CacheForUser((__int64)v39, v17);
      UserHelpers::UserCache::CachedData::operator=((__int64)this + 40, v20);
      UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)v39);
      v31 = UserHelpers::UserCache::OnUserAdded;
      v36 = (__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *))this;
      ___MakeAgileCallback_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows__PEAVUserCache_UserHelpers__P845_EAAJPEAUIUserWatcher_System_3_PEAUIUserChangedEventArgs_73___E_wil__YA_AV__ComPtr_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows___WRL_Microsoft____QEAPEAVUserCache_UserHelpers____QEAP845_EAAJPEAUIUserWatcher_System_Windows__PEAUIUserChangedEventArgs_78___E_Z(
        (__int64 *)&v30,
        &v36,
        (__int64 *)&v31);
      v21 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::System::IUserWatcher,long (Windows::System::IUserWatcher::*)(Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *,EventRegistrationToken *),long (Windows::System::IUserWatcher::*)(EventRegistrationToken),Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *>(
              v38,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v9,
              (__int64 (__fastcall *)(_QWORD, __int64, __int64 *)) Windows::System::IUserWatcher::`vcall'{72,{flat}},
              (__int64) Windows::System::IUserWatcher::`vcall'{80,{flat}},
              (__int64)v30);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=((__int64 *)this + 14, v21);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>((__int64)v38);
      v36 = UserHelpers::UserCache::OnUserRemoved;
      v31 = (__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *))this;
      ___MakeAgileCallback_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows__PEAVUserCache_UserHelpers__P845_EAAJPEAUIUserWatcher_System_3_PEAUIUserChangedEventArgs_73___E_wil__YA_AV__ComPtr_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows___WRL_Microsoft____QEAPEAVUserCache_UserHelpers____QEAP845_EAAJPEAUIUserWatcher_System_Windows__PEAUIUserChangedEventArgs_78___E_Z(
        (__int64 *)v35,
        &v31,
        (__int64 *)&v36);
      v22 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::System::IUserWatcher,long (Windows::System::IUserWatcher::*)(Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *,EventRegistrationToken *),long (Windows::System::IUserWatcher::*)(EventRegistrationToken),Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *>(
              v38,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v9,
              (__int64 (__fastcall *)(_QWORD, __int64, __int64 *)) Windows::System::IUserWatcher::`vcall'{88,{flat}},
              (__int64) Windows::System::IUserWatcher::`vcall'{96,{flat}},
              *(__int64 *)v35);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=((__int64 *)this + 17, v22);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>((__int64)v38);
      v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 56LL))(*v9);
      if ( v23 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          137LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v23,
          v28);
      *((_BYTE *)this + 24) = 1;
      v24 = *(_QWORD *)v35;
      if ( *(_QWORD *)v35 )
      {
        *(_QWORD *)v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v25->Ptr + 2))(v25);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v32);
      v26 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v34);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v37);
  }
}
