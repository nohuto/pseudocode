/*
 * XREFs of ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x180546414
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x180546274 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180545F1C (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 */

__int64 __fastcall CActiveDesktop::_SaveWallpaperOptions(CActiveDesktop *this)
{
  int v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 279) )
  {
    v1 = WriteWallpaperStyleToReg(*((_DWORD *)this + 275));
    if ( v1 >= 0
      && CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *((unsigned int *)this + 275));
      if ( v1 >= 0 )
        *((_DWORD *)this + 279) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
