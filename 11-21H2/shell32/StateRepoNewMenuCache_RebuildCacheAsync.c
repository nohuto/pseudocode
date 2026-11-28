/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x180039B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18006A3A8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800E7154 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ?DoesCacheExist@StateRepoNewMenuCache@@SA_NXZ @ 0x1801222DC (-DoesCacheExist@StateRepoNewMenuCache@@SA_NXZ.c)
 */

__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  StateRepoNewMenuCache *Instance; // rax
  int v1; // ebx
  __int64 v2; // rdx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( StateRepoNewMenuCache::DoesCacheExist() )
  {
    Instance = StateRepoNewMenuCache::GetInstance();
    if ( !Instance )
    {
      v1 = -2147024882;
      v2 = 632LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v2,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v1,
        v4);
      return (unsigned int)v1;
    }
    v1 = StateRepoNewMenuCache::RebuildCacheAsync(Instance);
    if ( v1 < 0 )
    {
      v2 = 633LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
