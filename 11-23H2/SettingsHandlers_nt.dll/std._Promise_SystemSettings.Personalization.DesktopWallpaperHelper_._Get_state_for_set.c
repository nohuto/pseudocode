/*
 * XREFs of ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 * Callers:
 *     ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ
 * Callees:
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 */

__int64 __fastcall std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(
        _BYTE *a1)
{
  __int64 v1; // rcx
  __int64 error_code; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
  {
    error_code = std::make_error_code((__int64)v4, 4);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  return v1;
}
