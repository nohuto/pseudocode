/*
 * XREFs of ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ
 * Callers:
 *     _lambda_5274f49cdf527cac793b35a8ff6749f9_::operator()
 * Callees:
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?_Move_from@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXAEAV12@@Z
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::future<SystemSettings::Personalization::DesktopWallpaperHelper>::get(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 error_code; // rax
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Move_from((__int64)&v8, a1);
  v9 = 1;
  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(&v8) )
  {
    error_code = std::make_error_code((__int64)v10, 4);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  LOBYTE(v3) = 1;
  v5 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, v3);
  v6 = *v5;
  *a2 = *v5;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(&v8);
  return a2;
}
