/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180053B70
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180564EF0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x180053DAC (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x180055C58 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x180564DBC (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(
        CWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  UINT v9; // eax
  __int64 v10; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 <= 0x46 )
  {
    if ( a3 == 70 )
    {
      if ( (*(int (__fastcall **)(_QWORD, HWND, __int64 *))(**((_QWORD **)this + 5) + 32LL))(
             *((_QWORD *)this + 5),
             a2,
             &v16) >= 0 )
      {
        v13 = v16;
        *(_DWORD *)(a5 + 32) &= ~4u;
        *(_DWORD *)(a5 + 32) |= 0x200u;
        *(_QWORD *)(a5 + 8) = v13;
      }
      v10 = 70LL;
      return SHDefWindowProc(a2, v10, a4, a5);
    }
    if ( a3 == 28 || a3 == 24 )
      goto LABEL_14;
    if ( a3 != 20 )
    {
      if ( a3 != 6 )
      {
        if ( a3 == 16 )
        {
          DestroyWindow(*((HWND *)this + 1));
          return 0LL;
        }
        goto LABEL_8;
      }
LABEL_14:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
      return 0LL;
    }
    v15 = *((_DWORD *)this + 12);
    if ( v15 )
    {
      if ( v15 != 1 )
        return 1LL;
    }
    else
    {
      *((_DWORD *)this + 12) = 2;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 24LL))(
      *((_QWORD *)this + 3),
      *((_QWORD *)this + 1),
      a4);
    return 1LL;
  }
  switch ( a3 )
  {
    case 0x47u:
      goto LABEL_14;
    case 0x81u:
      return 0LL;
    case 0x82u:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
      RemovePropW(*((HWND *)this + 1), L"NonRudeHWND");
      return 0LL;
    case 0x31Eu:
      CWallpaperWindow::_OnCompositionChanged(this);
      return 0LL;
  }
LABEL_8:
  v9 = CZOrderManager::s_uForwardMessage;
  if ( !CZOrderManager::s_uForwardMessage )
  {
    v9 = RegisterWindowMessageW(L"ForwardMessage");
    CZOrderManager::s_uForwardMessage = v9;
    if ( !v9 )
    {
      if ( (int)ResultFromKnownLastError() < 0 )
        goto LABEL_10;
      v9 = CZOrderManager::s_uForwardMessage;
    }
  }
  if ( v9 == a3 )
  {
    v14 = *(_QWORD *)(a5 + 16);
    if ( *(_DWORD *)(a5 + 8) == 26 )
    {
      if ( v14 != 4161 && (unsigned __int64)(v14 - 20) > 1 && v14 != 4163 )
        return 0LL;
    }
    else if ( *(_DWORD *)(a5 + 8) != 21 )
    {
      if ( *(_DWORD *)(a5 + 8) == 1099 )
        CWallpaperWindow::_CaptureWallpaper(this, 0xFFu);
      return 0LL;
    }
    CWallpaperWindow::_UpdateWallpaperOrDefer(this);
    return 0LL;
  }
LABEL_10:
  v10 = a3;
  return SHDefWindowProc(a2, v10, a4, a5);
}
