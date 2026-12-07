/*
 * XREFs of ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 *     ?_Set_value_raw@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@PEAV?$unique_lock@Vmutex@std@@@2@_N@Z
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::return_value<SystemSettings::Personalization::DesktopWallpaperHelper>(
        _BYTE *a1,
        _QWORD *a2)
{
  _BYTE *state_for_set; // rax
  __int64 *v4; // rcx
  __int64 error_code; // rax
  __int64 v6; // rbx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  state_for_set = (_BYTE *)std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(a1);
  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(state_for_set) )
  {
    error_code = std::make_error_code((__int64)v8, 4);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  v6 = *v4;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, (std::_Mutex_base *)(*v4 + 40));
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_value_raw(v6, a2, (__int64)v8);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
