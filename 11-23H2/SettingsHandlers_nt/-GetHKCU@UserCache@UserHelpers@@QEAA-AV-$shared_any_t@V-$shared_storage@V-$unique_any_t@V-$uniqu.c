/*
 * XREFs of ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180247C80
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180247D44 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012060 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012B24 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ @ 0x180245588 (-GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ.c)
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180245DBC (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 *     ?IsValid@UserCache@UserHelpers@@QEAA_NXZ @ 0x1802461CC (-IsValid@UserCache@UserHelpers@@QEAA_NXZ.c)
 */

PVOID *__fastcall UserHelpers::UserCache::GetHKCU(RTL_SRWLOCK *this, PVOID *a2)
{
  _QWORD *Ptr; // rax
  volatile signed __int32 *v5; // rax
  struct UserHelpers::UserCache::CachedData *CachedForProcess; // rax
  struct UserHelpers::UserCache::CachedData *v7; // rcx
  __int64 v8; // rax
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( UserHelpers::UserCache::IsValid((UserHelpers::UserCache *)this) )
  {
    if ( !LOBYTE(this[3].Ptr) )
      UserHelpers::UserCache::Initialize((UserHelpers::UserCache *)this);
    wil::AcquireSRWLockShared(&v10, this + 4);
    Ptr = this[11].Ptr;
    if ( Ptr && *Ptr )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      v5 = (volatile signed __int32 *)this[12].Ptr;
      if ( v5 )
        _InterlockedIncrement(v5 + 2);
      *a2 = this[11].Ptr;
      a2[1] = this[12].Ptr;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
      return a2;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  }
  CachedForProcess = UserHelpers::UserCache::GetCachedForProcess();
  *a2 = 0LL;
  v7 = CachedForProcess;
  a2[1] = 0LL;
  v8 = *((_QWORD *)CachedForProcess + 7);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *a2 = (PVOID)*((_QWORD *)v7 + 6);
  a2[1] = (PVOID)*((_QWORD *)v7 + 7);
  return a2;
}
