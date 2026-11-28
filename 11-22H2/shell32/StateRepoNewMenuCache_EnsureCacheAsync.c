/*
 * XREFs of StateRepoNewMenuCache_EnsureCacheAsync @ 0x18005D180
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18005D1A0 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 StateRepoNewMenuCache_EnsureCacheAsync()
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( StateRepoNewMenuCache::GetInstance() )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x267,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL,
    v1);
  return 2147942414LL;
}
