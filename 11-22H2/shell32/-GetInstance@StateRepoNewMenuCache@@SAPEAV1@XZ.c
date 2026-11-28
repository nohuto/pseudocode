/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18005D1A0
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x18005C490 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x18005D180 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x1801D7E44 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 * Callees:
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x18005D274 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z @ 0x18005D350 (-Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct StateRepoNewMenuCache *StateRepoNewMenuCache::GetInstance(void)
{
  StateRepoNewMenuCache *v0; // rbx
  StateRepoNewMenuCache *v1; // rax
  int v2; // eax
  StateRepoNewMenuCache *v3; // rbx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v7; // [rsp+30h] [rbp+8h] BYREF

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
  if ( (int)StateRepoNewMenuCache::Initialize(v0, &v7) >= 0 && v7 )
  {
    v2 = StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache::s_instance);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v2,
        v5);
  }
LABEL_8:
  v3 = StateRepoNewMenuCache::s_instance;
  ReleaseSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  return v3;
}
