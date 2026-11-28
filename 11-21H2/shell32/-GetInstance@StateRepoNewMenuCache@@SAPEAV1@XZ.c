/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18006A3A8
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x180039B20 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18003C808 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800ED0B0 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z @ 0x1800683C4 (-Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800E7154 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct StateRepoNewMenuCache *StateRepoNewMenuCache::GetInstance(void)
{
  StateRepoNewMenuCache *v0; // rbx
  StateRepoNewMenuCache *v1; // rbx
  int UniqueContext; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StateRepoNewMenuCache *v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v7, &StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance;
  if ( !StateRepoNewMenuCache::s_instance )
  {
    v6 = (StateRepoNewMenuCache *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v0 = v6;
    if ( !v6 )
    {
      v1 = 0LL;
      StateRepoNewMenuCache::s_instance = 0LL;
      goto LABEL_5;
    }
    *(_OWORD *)v6 = 0LL;
    *((_OWORD *)v0 + 1) = 0LL;
    *((_OWORD *)v0 + 2) = 0LL;
    *((_QWORD *)v0 + 6) = 0LL;
    *(_QWORD *)v0 = 0LL;
    *((_QWORD *)v0 + 1) = 0LL;
    *((_QWORD *)v0 + 2) = 0LL;
    *((_QWORD *)v0 + 3) = 0LL;
    *((_QWORD *)v0 + 4) = 0LL;
    *((_QWORD *)v0 + 5) = 0LL;
    *((_DWORD *)v0 + 12) = 15000;
    UniqueContext = SHTaskPoolGetUniqueContext();
    StateRepoNewMenuCache::s_instance = v0;
    *((_DWORD *)v0 + 13) = UniqueContext;
  }
  if ( (int)StateRepoNewMenuCache::Initialize((RTL_SRWLOCK *)v0, (bool *)&v6) >= 0 )
  {
    if ( (_BYTE)v6 )
    {
      v4 = StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache::s_instance);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v4);
    }
  }
  v1 = StateRepoNewMenuCache::s_instance;
LABEL_5:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  return v1;
}
