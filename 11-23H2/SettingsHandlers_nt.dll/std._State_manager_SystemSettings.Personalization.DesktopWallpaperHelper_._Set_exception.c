/*
 * XREFs of ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ
 * Callees:
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        __int64 a2)
{
  _BYTE **v3; // rcx
  __int64 error_code; // rax
  _BYTE *v5; // rbx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
  {
    error_code = std::make_error_code((__int64)v7, 4);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  v5 = *v3;
  __ExceptionPtrCopy((__int64)v7, a2);
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(v5, (__int64)v7);
  return __ExceptionPtrDestroy(a2);
}
