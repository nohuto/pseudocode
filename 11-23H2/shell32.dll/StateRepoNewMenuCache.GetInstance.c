/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync
 *     StateRepoNewMenuCache_GetNewMenuEntries
 *     StateRepoNewMenuCache_RebuildCacheAsync
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ
 */

struct StateRepoNewMenuCache *StateRepoNewMenuCache::GetInstance(void)
{
  StateRepoNewMenuCache *v0; // rbx
  StateRepoNewMenuCache *v1; // rax
  int v2; // eax
  StateRepoNewMenuCache *v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance;
  if ( !StateRepoNewMenuCache::s_instance )
  {
    v1 = (StateRepoNewMenuCache *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v0 = v1;
    if ( !v1 )
    {
      StateRepoNewMenuCache::s_instance = 0LL;
      goto LABEL_8;
    }
    *((_DWORD *)v1 + 13) = 0;
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
    *((_QWORD *)v1 + 2) = 0LL;
    *((_QWORD *)v1 + 3) = 0LL;
    *((_QWORD *)v1 + 4) = 0LL;
    *((_QWORD *)v1 + 5) = 0LL;
    *((_DWORD *)v1 + 12) = 15000;
    *((_DWORD *)v1 + 13) = SHTaskPoolGetUniqueContext();
    StateRepoNewMenuCache::s_instance = v0;
  }
  if ( (int)StateRepoNewMenuCache::Initialize((RTL_SRWLOCK *)v0, &v6) >= 0 && v6 )
  {
    v2 = StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache::s_instance);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v2);
    }
  }
LABEL_8:
  v3 = StateRepoNewMenuCache::s_instance;
  ReleaseSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  return v3;
}
