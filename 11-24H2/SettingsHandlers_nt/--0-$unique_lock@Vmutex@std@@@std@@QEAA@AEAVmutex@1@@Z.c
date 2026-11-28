/*
 * XREFs of ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180040BE8
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800A9C94 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180142EA0 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x1801BB740 (-_Get_value@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UE.c)
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801BB8CC (-_Set_exception@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?_Set_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x1801BBA0C (-_Set_value@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QE.c)
 *     ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ @ 0x1801BBB00 (-_Wait@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_lock<std::mutex>::unique_lock<std::mutex>(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  if ( _Mtx_lock((_Mtx_t)a2) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  if ( *(_DWORD *)(a2 + 28) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a2 + 28) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
