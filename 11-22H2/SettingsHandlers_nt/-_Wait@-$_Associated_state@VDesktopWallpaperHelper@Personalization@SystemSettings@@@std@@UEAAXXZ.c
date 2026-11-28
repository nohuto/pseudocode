/*
 * XREFs of ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ @ 0x18015D870
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18005DFB4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005F5D8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Maybe_run_deferred_function@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@IEAAXAEAV?$unique_lock@Vmutex@std@@@2@@Z @ 0x18015D55C (-_Maybe_run_deferred_function@-$_Associated_state@VDesktopWallpaperHelper@Personalization@System.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Wait(__int64 a1)
{
  _Mtx_t v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v3, (std::_Mutex_base *)(a1 + 40));
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function((__int64 *)a1);
  while ( !*(_DWORD *)(a1 + 196) )
    _Cnd_wait((_Cnd_t)(a1 + 120), v3[0]);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
}
