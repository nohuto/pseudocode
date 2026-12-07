/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ
 * Callers:
 *     __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1_::_1_::catch$4
 * Callees:
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::unhandled_exception(
        _BYTE *a1)
{
  _BYTE *state_for_set; // rbx
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  __ExceptionPtrCreate((__int64)v4);
  __ExceptionPtrCurrentException((__int64)v4);
  state_for_set = (_BYTE *)std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(a1);
  __ExceptionPtrCopy((__int64)v5, (__int64)v4);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
    state_for_set,
    (__int64)v5);
  return __ExceptionPtrDestroy((__int64)v4);
}
