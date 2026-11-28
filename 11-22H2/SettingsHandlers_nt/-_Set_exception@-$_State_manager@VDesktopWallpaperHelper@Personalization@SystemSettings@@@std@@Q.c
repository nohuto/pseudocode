/*
 * XREFs of ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D72C
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AF28 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x18015E0AC (-unhandled_exception@promise_type@-$coroutine_traits@V-$future@VDesktopWallpaperHelper@Personali.c)
 * Callees:
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D64C (-_Set_exception@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18015E130 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        __int64 a1,
        void *a2)
{
  _BYTE **v3; // rcx
  const struct std::error_code *error_code; // rax
  _BYTE *v5; // rbx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v6, 4LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  v5 = *v3;
  __ExceptionPtrCopy(v6, a2);
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(v5, v6);
  __ExceptionPtrDestroy(a2);
}
