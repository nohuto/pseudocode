/*
 * XREFs of ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 * Callers:
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     InitCommonControlsEx
 *     memset_0
 *     SHFusionCreateWindowEx
 */

void __fastcall CPropertyControlBase::_EnableTooltip(CPropertyControlBase *this)
{
  HWND v2; // rcx
  LONG WindowLongW; // eax
  HWND Window; // rax
  HWND v5; // rcx
  HFONT v6; // rdx
  HWND Font; // rax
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
