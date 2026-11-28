/*
 * XREFs of ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180218164
 * Callers:
 *     ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x180218830 (--_GUserCache@UserHelpers@@EEAAPEAXI@Z.c)
 *     ??__FuserCache@?1??GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ @ 0x18024E550 (--__FuserCache@-1--GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ.c)
 * Callees:
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x1802180F0 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ @ 0x180219F80 (-reset@-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UserHelpers::UserCache::~UserCache(UserHelpers::UserCache *this)
{
  char *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &UserHelpers::UserCache::`vftable';
  v2 = (char *)this + 136;
  wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset((char *)this + 136);
  v3 = *((_QWORD *)v2 + 1);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset((char *)this + 112);
  v4 = *((_QWORD *)this + 15);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache *)((char *)this + 40));
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}
