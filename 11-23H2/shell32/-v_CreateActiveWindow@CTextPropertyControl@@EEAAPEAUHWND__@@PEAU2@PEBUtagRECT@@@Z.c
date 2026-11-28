/*
 * XREFs of ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1803E6520
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800C9F08 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVarTypeInteger@@YAHG@Z @ 0x1803E3C94 (-IsVarTypeInteger@@YAHG@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1803E4F7C (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050AA9C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

HWND __fastcall CTextPropertyControl::v_CreateActiveWindow(
        CTextPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  int v3; // ebx
  int v6; // r10d
  DWORD v7; // ecx
  HFONT v8; // rdx
  HWND Window; // rbx
  HFONT Font; // rax
  HWND v11; // rcx
  LONG WindowLongW; // eax
  LPARAM lParam; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int16 v15; // [rsp+68h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 90);
  v6 = GetWindowLongW(hWnd, -20) & 0x2000;
  v7 = v6 | 0x200;
  if ( (*((_DWORD *)this + 36) & 4) == 0 )
    v7 = v6;
  Window = SHFusionCreateWindowEx(
             v7,
             L"EDIT",
             0LL,
             v3 != 0 ? 1142952004 : 1140850880,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 14),
             (HMENU)0x100,
             g_hinst,
             this);
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v8);
    SendMessageW(Window, 0x30u, (WPARAM)Font, 0LL);
    SendMessageW(Window, 0xD3u, 3uLL, 0LL);
    CTextPropertyControl::_SetEditText(this, Window);
    if ( (*((_BYTE *)this + 144) & 8) != 0
      && (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11), &lParam) >= 0 )
    {
      SendMessageW(Window, 0x1501u, 0LL, lParam);
      CoTaskMemFree((LPVOID)lParam);
    }
    ShowWindow(Window, 5);
    if ( !SetWindowSubclass(Window, (SUBCLASSPROC)CTextPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      v11 = Window;
      Window = 0LL;
      DestroyWindow(v11);
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 11) + 40LL))(
           *((_QWORD *)this + 11),
           &v15) >= 0
      && IsVarTypeInteger(v15) )
    {
      WindowLongW = GetWindowLongW(Window, -16);
      SetWindowLongW(Window, -16, WindowLongW | 0x2000);
    }
    SendMessageW(Window, 0x150Au, 8uLL, 8LL);
  }
  return Window;
}
