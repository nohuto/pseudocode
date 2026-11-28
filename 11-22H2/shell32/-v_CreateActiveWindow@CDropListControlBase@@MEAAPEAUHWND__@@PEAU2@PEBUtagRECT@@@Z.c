/*
 * XREFs of ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1803E6A50
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x1803E5678 (-_PopulateComboBox@CDropListControlBase@@AEAAJXZ.c)
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x1803E5F3C (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050B12C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

HWND __fastcall CDropListControlBase::v_CreateActiveWindow(
        CDropListControlBase *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  HWND v3; // r14
  LONG top; // r15d
  LONG left; // esi
  int v7; // edi
  HINSTANCE v8; // rbp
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
             L"ComboBox",
             0LL,
             0x44200003u,
             left,
             top,
             v9,
             v7,
             v3,
             (HMENU)0x100,
             v8,
             this);
  *((_QWORD *)this + 41) = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v12);
    SendMessageW(*((HWND *)this + 41), 0x30u, (WPARAM)Font, 0LL);
    if ( (int)CDropListControlBase::_PopulateComboBox((HWND *)this) < 0
      || (int)CDropListControlBase::_UpdateSelection(this) < 0
      || (ShowWindow(*((HWND *)this + 41), 5),
          !SetWindowSubclass(
             *((HWND *)this + 41),
             (SUBCLASSPROC)CDropListControlBase::s_subclassProc,
             0x100uLL,
             (DWORD_PTR)this))
      || !SetWindowSubclass(
            *((HWND *)this + 14),
            (SUBCLASSPROC)CDropListControlBase::s_subclassBaseProc,
            0x100uLL,
            (DWORD_PTR)this) )
    {
      v14 = (HWND)*((_QWORD *)this + 41);
      if ( v14 )
      {
        *((_QWORD *)this + 41) = 0LL;
        DestroyWindow(v14);
      }
    }
  }
  return (HWND)*((_QWORD *)this + 41);
}
