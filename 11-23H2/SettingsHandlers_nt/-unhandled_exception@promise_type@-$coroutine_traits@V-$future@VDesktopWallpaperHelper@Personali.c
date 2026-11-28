/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x18015E0AC
 * Callers:
 *     __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x18026FC47 (__anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1_--_1_--catch$4.c)
 * Callees:
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x18015D3FC (-_Get_state_for_set@-$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEA.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D72C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::unhandled_exception(
        __int64 a1)
{
  __int64 state_for_set; // rbx
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF

  __ExceptionPtrCreate(v3);
  __ExceptionPtrCurrentException(v3);
  state_for_set = std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(a1);
  __ExceptionPtrCopy(v4, v3);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(state_for_set, v4);
  __ExceptionPtrDestroy(v3);
}
