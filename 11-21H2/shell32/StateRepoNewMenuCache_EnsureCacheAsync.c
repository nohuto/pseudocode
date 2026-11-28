/*
 * XREFs of StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800ED0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18006A3A8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 */

__int64 StateRepoNewMenuCache_EnsureCacheAsync()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( StateRepoNewMenuCache::GetInstance() )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x269,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
