/*
 * XREFs of ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 * Callers:
 *     ??1promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAA@XZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 *     _o___std_exception_destroy_0
 */

__int64 __fastcall std::promise<SystemSettings::Personalization::DesktopWallpaperHelper>::~promise<SystemSettings::Personalization::DesktopWallpaperHelper>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-60h] BYREF
  void **v5; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v7; // [rsp+48h] [rbp-38h]
  void **v8; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v10; // [rsp+70h] [rbp-10h]

  if ( std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1)
    && (!*(_QWORD *)v2 || !*(_DWORD *)(*(_QWORD *)v2 + 148LL)) )
  {
    LODWORD(v4) = 1;
    *((_QWORD *)&v4 + 1) = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
    std::overflow_error::overflow_error((std::overflow_error *)&v5, (const char *)&MultiByteStr);
    v5 = &std::future_error::`vftable';
    v7 = v4;
    std::exception::exception((std::exception *)&v8, (const struct std::exception *)&v5);
    v8 = &std::future_error::`vftable';
    v10 = v7;
    std::exception_ptr::_Copy_exception(&v4, (__int64)&v8, (__int64)&TI3_AVfuture_error_std__);
    v8 = &std::exception::`vftable';
    o___std_exception_destroy_0((__int64)v9);
    std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(a1, (__int64)&v4);
    v5 = &std::exception::`vftable';
    o___std_exception_destroy_0((__int64)v6);
  }
  return std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(a1);
}
