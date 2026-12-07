/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  bool v0; // bl
  StateRepoNewMenuCache *Instance; // rax
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockShared(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance != 0LL;
  ReleaseSRWLockShared(&StateRepoNewMenuCache::s_srwLockInstance);
  if ( !v0 )
  {
    return 0LL;
  }
  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    v3 = StateRepoNewMenuCache::RebuildCacheAsync(Instance);
    if ( v3 >= 0 )
    {
      return 0LL;
    }
    v4 = 627LL;
  }
  else
  {
    v3 = -2147024882;
    v4 = 626LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
