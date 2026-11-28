/*
 * XREFs of ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x18015DA8C
 * Callers:
 *     _lambda_5274f49cdf527cac793b35a8ff6749f9_::operator() @ 0x18015B198 (_lambda_5274f49cdf527cac793b35a8ff6749f9_--operator().c)
 * Callees:
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AEFC (--1-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?_Move_from@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXAEAV12@@Z @ 0x18015D594 (-_Move_from@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18015E130 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::future<SystemSettings::Personalization::DesktopWallpaperHelper>::get(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  const struct std::error_code *error_code; // rax
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Move_from((__int64)&v8, a1);
  v9 = 1;
  if ( !(unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(&v8) )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v10, 4LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  LOBYTE(v3) = 1;
  v5 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, v3);
  v6 = *v5;
  *a2 = *v5;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(&v8);
  return a2;
}
