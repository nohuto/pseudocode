/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$1
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Wait_::_1_::dtor$0
 * Callees:
 *     <none>
 */

int __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    return _Mtx_unlock(*(_Mtx_t *)a1);
  }
  return result;
}
