/*
 * XREFs of ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z @ 0x18015AB6C
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x18015C740 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18005DFB4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005F5D8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x18015D3FC (-_Get_state_for_set@-$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEA.c)
 *     ?_Set_value_raw@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@PEAV?$unique_lock@Vmutex@std@@@2@_N@Z @ 0x18015D7AC (-_Set_value_raw@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18015E130 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::return_value<SystemSettings::Personalization::DesktopWallpaperHelper>(
        __int64 a1,
        __int64 a2)
{
  __int64 state_for_set; // rax
  __int64 *v4; // rcx
  const struct std::error_code *error_code; // rax
  __int64 v6; // rbx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  state_for_set = std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set();
  if ( !(unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(state_for_set) )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v8, 4LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  v6 = *v4;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, (std::_Mutex_base *)(*v4 + 40));
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_value_raw(v6, a2, v8);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
