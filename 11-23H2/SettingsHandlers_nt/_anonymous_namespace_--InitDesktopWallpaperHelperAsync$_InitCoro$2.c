/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x18015C624
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync @ 0x18015C84C (_anonymous_namespace_--InitDesktopWallpaperHelperAsync.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z @ 0x18015AC5C (--0-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU-$.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x18015C740 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18015E130 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  const struct std::error_code *error_code; // rax
  const struct std::error_code *v7; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[56]; // [rsp+30h] [rbp-38h] BYREF
  void *v11; // [rsp+70h] [rbp+8h]

  *(_QWORD *)a2 = anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v5 = a2 - 32;
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  v11 = operator new(0xD8uLL);
  *(_QWORD *)v5 = std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)v11);
  *(_BYTE *)(v5 + 8) = 0;
  *(_BYTE *)(v5 + 16) = 0;
  if ( !(unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(v5) )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v9, 4LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  if ( *(_BYTE *)(v5 + 16) )
  {
    v7 = (const struct std::error_code *)std::make_error_code(v10, 2LL);
    std::_Throw_future_error(v7);
    __debugbreak();
  }
  *(_BYTE *)(v5 + 16) = 1;
  *(_QWORD *)a3 = 0LL;
  if ( a3 != v5 )
  {
    if ( *(_QWORD *)v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v5 + 8LL));
      *(_QWORD *)a3 = *(_QWORD *)v5;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(v5 + 8);
    }
    else
    {
      *(_QWORD *)a3 = 0LL;
    }
  }
  *(_BYTE *)(a3 + 8) = 1;
  *(_BYTE *)(a2 + 24) = 0;
  return anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(a2);
}
