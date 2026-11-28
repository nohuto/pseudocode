/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x18005C490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18005D1A0 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x18005D274 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  bool v0; // bl
  StateRepoNewMenuCache *Instance; // rax
  int v3; // ebx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockShared(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance != 0LL;
  ReleaseSRWLockShared(&StateRepoNewMenuCache::s_srwLockInstance);
  if ( !v0 )
    return 0LL;
  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    v3 = StateRepoNewMenuCache::RebuildCacheAsync(Instance);
    if ( v3 >= 0 )
      return 0LL;
    v4 = 627LL;
  }
  else
  {
    v3 = -2147024882;
    v4 = 626LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v3,
    v5);
  return (unsigned int)v3;
}
