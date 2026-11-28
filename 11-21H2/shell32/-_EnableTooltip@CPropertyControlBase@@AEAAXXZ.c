/*
 * XREFs of ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18047C598
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180022510 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800340A0 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1801721D0 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x18047C0E0 (-SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x18047D290 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18047D470 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18047B964 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     InitCommonControlsEx @ 0x1805DEDE0 (InitCommonControlsEx.c)
 */

void __fastcall CPropertyControlBase::_EnableTooltip(CPropertyControlBase *this)
{
  HWND v2; // rcx
  LONG WindowLongW; // eax
  HWND Window; // rax
  HWND v5; // rcx
  HFONT v6; // rdx
  HFONT Font; // rax
  LPARAM lParam[3]; // [rsp+60h] [rbp-19h] BYREF
  tagRECT v9; // [rsp+78h] [rbp-1h] BYREF
  __int64 v10; // [rsp+90h] [rbp+17h]
  INITCOMMONCONTROLSEX picce; // [rsp+B0h] [rbp+37h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+3Fh] BYREF

  v2 = (HWND)*((_QWORD *)this + 14);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      GetClientRect(*((HWND *)this + 14), &Rect);
      if ( Rect.right != Rect.left
        && Rect.bottom != Rect.top
        && !*((_QWORD *)this + 16)
        && (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 144LL))(this) )
      {
        picce.dwSize = 8;
        picce.dwICC = 1;
        InitCommonControlsEx(&picce);
        WindowLongW = GetWindowLongW(*((HWND *)this + 14), -20);
        Window = SHFusionCreateWindowEx(
                   (WindowLongW & 0x400000) != 0 ? 4718632 : 524328,
                   L"tooltips_class32",
                   0LL,
                   0x80000102,
                   0,
                   0,
                   0,
                   0,
                   *((HWND *)this + 14),
                   0LL,
                   g_hinst,
                   0LL);
        *((_QWORD *)this + 16) = Window;
        if ( Window )
        {
          memset_0(lParam, 0, 0x48uLL);
          v5 = (HWND)*((_QWORD *)this + 14);
          v10 = -1LL;
          lParam[1] = (LPARAM)v5;
          lParam[0] = 0x11000000048LL;
          GetClientRect(v5, &v9);
          SendMessageW(*((HWND *)this + 16), 0x432u, 0LL, (LPARAM)lParam);
          Font = CPropertyControlBase::GetFont(this, v6);
          SendMessageW(*((HWND *)this + 16), 0x30u, (WPARAM)Font, 0LL);
          SendMessageW(*((HWND *)this + 16), 0x418u, 0LL, 400LL);
        }
      }
    }
  }
}
