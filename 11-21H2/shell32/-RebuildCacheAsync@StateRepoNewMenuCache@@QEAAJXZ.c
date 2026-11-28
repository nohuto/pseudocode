/*
 * XREFs of ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800E7154
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x180039B20 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18006A3A8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_c22704c4f208e8401b7ecae074d26123_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_c22704c4f208e8401b7ecae074d26123_@@@Z @ 0x180121D58 (--$QueueTask@V_lambda_c22704c4f208e8401b7ecae074d26123_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache *this)
{
  __int64 v1; // r8
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StateRepoNewMenuCache *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((unsigned int *)this + 13);
  v6 = this;
  v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c22704c4f208e8401b7ecae074d26123_>(this, 258LL, v1, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
