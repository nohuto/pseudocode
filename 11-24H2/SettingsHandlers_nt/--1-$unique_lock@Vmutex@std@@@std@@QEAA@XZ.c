/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004451C
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800A9C94 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180142EA0 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x1801BB740 (-_Get_value@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UE.c)
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801BB8CC (-_Set_exception@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?_Set_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x1801BBA0C (-_Set_value@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QE.c)
 *     ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ @ 0x1801BBB00 (-_Wait@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ.c)
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$1 @ 0x1802C475B (_std--_Associated_state_SystemSettings--Personalization--DesktopWallpaperHelper_--_Set_exception.c)
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Wait_::_1_::dtor$0 @ 0x1802C47A3 (_std--_Associated_state_SystemSettings--Personalization--DesktopWallpaperHelper_--_Wait_--_1_--d.c)
 * Callees:
 *     <none>
 */

int __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
    return _Mtx_unlock(*(_Mtx_t *)a1);
  return result;
}
