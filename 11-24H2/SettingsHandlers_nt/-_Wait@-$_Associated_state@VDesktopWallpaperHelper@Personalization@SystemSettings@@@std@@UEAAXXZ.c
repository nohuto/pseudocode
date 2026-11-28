/*
 * XREFs of ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ @ 0x1801BBB00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180040BE8 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004451C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Maybe_run_deferred_function@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@IEAAXAEAV?$unique_lock@Vmutex@std@@@2@@Z @ 0x1801BB850 (-_Maybe_run_deferred_function@-$_Associated_state@VDesktopWallpaperHelper@Personalization@System.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Wait(__int64 a1)
{
  _Mtx_t v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v3, a1 + 40);
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function((__int64 *)a1);
  while ( !*(_DWORD *)(a1 + 148) )
    _Cnd_wait((_Cnd_t)(a1 + 72), v3[0]);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
}
