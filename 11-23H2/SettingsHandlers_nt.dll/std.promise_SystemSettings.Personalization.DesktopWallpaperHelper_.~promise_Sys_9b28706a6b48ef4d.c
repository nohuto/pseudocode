/*
 * XREFs of ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 * Callers:
 *     ??1promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAA@XZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 *     _o___std_exception_destroy_0
 */

__int64 __fastcall std::promise<SystemSettings::Personalization::DesktopWallpaperHelper>::~promise<SystemSettings::Personalization::DesktopWallpaperHelper>(
        __int64 *a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-60h] BYREF
  void **v6; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v8; // [rsp+48h] [rbp-38h]
  void **v9; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v11; // [rsp+70h] [rbp-10h]

  if ( std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
  {
    v3 = *v2;
    if ( !*v2 || !*(_DWORD *)(v3 + 196) && !*(_BYTE *)(v3 + 200) )
    {
      LODWORD(v5) = 1;
      *((_QWORD *)&v5 + 1) = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
      std::exception::exception((std::exception *)&v6, (const char *const)&MultiByteStr);
      v6 = &std::future_error::`vftable';
      v8 = v5;
      std::exception::exception((std::exception *)&v9, (const struct std::exception *)&v6);
      v9 = &std::future_error::`vftable';
      v11 = v8;
      std::exception_ptr::_Copy_exception((__int64)&v5, (__int64)&v9, (__int64)&TI3_AVfuture_error_std__);
      v9 = &std::exception::`vftable';
      o___std_exception_destroy_0((__int64)v10);
      std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(a1, (__int64)&v5);
      v6 = &std::exception::`vftable';
      o___std_exception_destroy_0((__int64)v7);
    }
  }
  return std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(a1);
}
