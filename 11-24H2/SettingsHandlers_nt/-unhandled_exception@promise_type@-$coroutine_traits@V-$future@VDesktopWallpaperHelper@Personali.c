/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x1801BBEB0
 * Callers:
 *     __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x1802C43E8 (__anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1_--_1_--catch$4.c)
 * Callees:
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x180056C3C (-_Get_state_for_set@-$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEA.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801BB998 (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::unhandled_exception(
        _BYTE *a1)
{
  _BYTE *state_for_set; // rbx
  __int128 v3; // [rsp+20h] [rbp-20h] BYREF
  __int128 v4; // [rsp+30h] [rbp-10h] BYREF

  v3 = 0LL;
  __ExceptionPtrCreate(&v3);
  __ExceptionPtrCurrentException(&v3);
  state_for_set = std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(a1);
  v4 = 0LL;
  __ExceptionPtrCopy(&v4, &v3);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(state_for_set, &v4);
  __ExceptionPtrDestroy(&v3);
}
