/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180059820
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DAB40 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x180059A54 (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z @ 0x18015E510 (-_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1801DAAE8 (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(
        CWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13[2]; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 > 0x46 )
  {
    switch ( a3 )
    {
      case 0x47u:
        goto LABEL_7;
      case 0x81u:
        return 0LL;
      case 0x82u:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
        RemovePropW(*((HWND *)this + 1), L"NonRudeHWND");
        return 0LL;
      case 0x31Eu:
        (*(void (__fastcall **)(CWallpaperWindow *))(*(_QWORD *)this + 40LL))(this);
        return 0LL;
    }
    goto LABEL_24;
  }
  switch ( a3 )
  {
    case 0x46u:
      if ( (*(int (__fastcall **)(_QWORD, HWND, unsigned int *))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             a2,
             v13) >= 0 )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)v13;
        *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xFFFFFDFB | 0x200;
      }
      return SHDefWindowProc(a2, a3, a4, a5);
    case 6u:
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
      return 0LL;
    case 0x10u:
      DestroyWindow(*((HWND *)this + 1));
      return 0LL;
    case 0x14u:
      v11 = *((_DWORD *)this + 12);
      if ( v11 )
      {
        if ( v11 != 1 )
          return 1LL;
      }
      else
      {
        *((_DWORD *)this + 12) = 2;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 5) + 24LL))(
        *((_QWORD *)this + 5),
        *((_QWORD *)this + 1),
        a4);
      return 1LL;
  }
  if ( ((a3 - 24) & 0xFFFFFFFB) == 0 )
    goto LABEL_7;
LABEL_24:
  if ( (int)ZOrderManager_GetForwardedMessage(v13) < 0 || v13[0] != a3 )
    return SHDefWindowProc(a2, a3, a4, a5);
  v12 = *(_QWORD *)(a5 + 16);
  if ( *(_DWORD *)(a5 + 8) == 21 )
    goto LABEL_33;
  if ( *(_DWORD *)(a5 + 8) != 26 )
  {
    if ( *(_DWORD *)(a5 + 8) == 1099 )
      CWallpaperWindow::_CaptureWallpaper(this, 0xFFu);
    return 0LL;
  }
  if ( (unsigned __int64)(v12 - 20) <= 1 || v12 == 4163 || v12 == 4161 )
LABEL_33:
    CWallpaperWindow::_UpdateWallpaperOrDefer(this);
  return 0LL;
}
