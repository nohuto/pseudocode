/*
 * XREFs of ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180219B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x1802180F0 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802182EC (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserHelpers::UserCache::OnUserRemoved(
        UserHelpers::UserCache *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-68h] BYREF
  __int16 v8; // [rsp+40h] [rbp-58h]
  __int64 v9; // [rsp+50h] [rbp-48h]
  __int64 v10; // [rsp+58h] [rbp-40h]
  __int64 v11; // [rsp+60h] [rbp-38h]
  __int128 v12; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v7 = 0LL;
  v9 = 0LL;
  v10 = 7LL;
  v8 = 0;
  v11 = 0LL;
  v12 = 0uLL;
  UserHelpers::UserCache::CachedData::operator=((__int64 *)this + 5, (__int64 *)&v7);
  UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)&v7);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  result = 0LL;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x136,
                               (int)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
                               v5);
      continue;
    }
    break;
  }
  return result;
}
