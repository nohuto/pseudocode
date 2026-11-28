/*
 * XREFs of ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1803E6BE0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x1803E5AC8 (-_SetText@CHyperlinkPropertyControl@@AEAAXXZ.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050B12C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

HWND __fastcall CHyperlinkPropertyControl::v_CreateActiveWindow(
        CHyperlinkPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  HWND v3; // r14
  LONG top; // r15d
  LONG left; // ebp
  int v7; // esi
  HINSTANCE v8; // rdi
  int v9; // ebx
  __int16 WindowLongW; // ax
  HWND Window; // rax
  HFONT v12; // rdx
  HFONT Font; // rax
  HWND v14; // rcx

  v3 = (HWND)*((_QWORD *)this + 14);
  top = a3->top;
  left = a3->left;
  v7 = a3->bottom - top;
  v8 = g_hinst;
  v9 = a3->right - a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"SysLink",
             0LL,
             0x44000011u,
             left,
             top,
             v9,
             v7,
             v3,
             (HMENU)0x100,
             v8,
             this);
  *((_QWORD *)this + 42) = Window;
  if ( Window )
  {
    if ( SetWindowSubclass(Window, (SUBCLASSPROC)CHyperlinkPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      Font = CPropertyControlBase::GetFont(this, v12);
      SendMessageW(*((HWND *)this + 42), 0x30u, (WPARAM)Font, 0LL);
      ShowWindow(*((HWND *)this + 42), 5);
      CHyperlinkPropertyControl::_SetText(this);
    }
    else
    {
      v14 = (HWND)*((_QWORD *)this + 42);
      if ( v14 )
      {
        *((_QWORD *)this + 42) = 0LL;
        DestroyWindow(v14);
      }
    }
  }
  return (HWND)*((_QWORD *)this + 42);
}
