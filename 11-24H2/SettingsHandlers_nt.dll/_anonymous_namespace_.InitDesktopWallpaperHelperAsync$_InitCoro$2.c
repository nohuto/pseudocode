/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync
 * Callees:
 *     ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
void __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  void *v7; // r8
  __int64 v8; // rax
  void *v9; // [rsp+50h] [rbp+8h]

  *(_QWORD *)a2 = anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v5 = a2 - 32;
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  v9 = operator new(168LL);
  *(_QWORD *)v5 = std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)v9);
  *(_BYTE *)(v5 + 8) = 0;
  *(_BYTE *)(v5 + 16) = 0;
  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid((_BYTE *)v5) )
  {
    std::_Throw_future_error2(4);
  }
  if ( *(_BYTE *)(v5 + 16) )
  {
    std::_Throw_future_error2(2);
  }
  *(_BYTE *)(v5 + 16) = 1;
  v8 = *(_QWORD *)v5;
  *(_QWORD *)a3 = *(_QWORD *)v5;
  *(_BYTE *)(a3 + 8) = 1;
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  *(_BYTE *)(a2 + 32) = 0;
  anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(a2, v6, v7);
}
