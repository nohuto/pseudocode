/*
 * XREFs of ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AF28
 * Callers:
 *     ??1promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAA@XZ @ 0x18015B10C (--1promise_type@-$coroutine_traits@V-$future@VDesktopWallpaperHelper@Personalization@SystemSetti.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x18015C740 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 * Callees:
 *     _o___std_exception_destroy_0 @ 0x18000D47E (_o___std_exception_destroy_0.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180011C00 (--0exception@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005ED04 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z @ 0x1801532F8 (-_Copy_exception@exception_ptr@std@@SA-AV12@PEAXPEBX@Z.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D72C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18015E130 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::promise<SystemSettings::Personalization::DesktopWallpaperHelper>::~promise<SystemSettings::Personalization::DesktopWallpaperHelper>(
        _QWORD *a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-60h] BYREF
  void **v6; // [rsp+30h] [rbp-50h] BYREF
  __int128 v7; // [rsp+48h] [rbp-38h]
  void **v8; // [rsp+58h] [rbp-28h] BYREF
  __int128 v9; // [rsp+70h] [rbp-10h]

  if ( (unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
  {
    v3 = *v2;
    if ( !*v2 || !*(_DWORD *)(v3 + 196) && !*(_BYTE *)(v3 + 200) )
    {
      LODWORD(v5) = 1;
      *((_QWORD *)&v5 + 1) = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
      std::exception::exception((std::exception *)&v6, (const char *const)&MultiByteStr);
      v6 = &std::future_error::`vftable';
      v7 = v5;
      std::exception::exception((std::exception *)&v8, (const struct std::exception *)&v6);
      v8 = &std::future_error::`vftable';
      v9 = v7;
      std::exception_ptr::_Copy_exception(&v5, &v8, &TI3_AVfuture_error_std__);
      v8 = &std::exception::`vftable';
      o___std_exception_destroy_0();
      std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(a1, &v5);
      v6 = &std::exception::`vftable';
      o___std_exception_destroy_0();
    }
  }
  return std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(a1);
}
