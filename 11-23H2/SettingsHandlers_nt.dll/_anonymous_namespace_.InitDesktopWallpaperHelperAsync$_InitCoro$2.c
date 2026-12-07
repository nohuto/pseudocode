/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync
 * Callees:
 *     ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z
 *     ??2@YAPEAX_K@Z
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
void __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 error_code; // rax
  __int64 v7; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[56]; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+70h] [rbp+8h]

  *(_QWORD *)a2 = anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v5 = a2 - 32;
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  v10 = operator new(216LL);
  *(_QWORD *)v5 = std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)v10);
  *(_BYTE *)(v5 + 8) = 0;
  *(_BYTE *)(v5 + 16) = 0;
  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid((_BYTE *)v5) )
  {
    error_code = std::make_error_code((__int64)v8, 4);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  if ( *(_BYTE *)(v5 + 16) )
  {
    v7 = std::make_error_code((__int64)v9, 2);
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
  anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(a2);
}
