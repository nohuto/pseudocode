/*
 * XREFs of ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180219A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x1802180F0 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802182EC (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18021886C (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UserHelpers::UserCache::OnUserAdded(
        UserHelpers::UserCache *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  __int64 *v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v12[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  try
  {
    v11[1] = (__int64)v5;
    v6 = *(_QWORD *)a3;
    v11[0] = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, __int64 *))(v6 + 48))(a3, v11);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        296LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
        (const char *)(unsigned int)v7,
        v11[0]);
    v8 = (__int64 *)UserHelpers::UserCache::CacheForUser((__int64)v12, v11[0]);
    UserHelpers::UserCache::CachedData::operator=((__int64 *)this + 5, v8);
    UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)v12);
    if ( v11[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12D,
                           (int)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
                           v9);
  }
  return result;
}
