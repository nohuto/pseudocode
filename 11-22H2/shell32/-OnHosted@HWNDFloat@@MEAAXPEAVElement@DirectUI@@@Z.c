/*
 * XREFs of ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1805180E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x1801CDB94 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1801CE07A (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x18051885C (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180518980 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180518AA0 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 */

void __fastcall HWNDFloat::OnHosted(HWNDFloat *this, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rsi
  HMODULE ModuleHandleW; // rax
  HCURSOR CursorW; // rax
  bool IsRTL; // al
  DWORD v9; // ecx
  HWND Window; // rax
  HWND v11; // rax
  LONG_PTR WindowLongPtrW; // rax
  struct HGADGET__ *DisplayNode; // rax
  _QWORD *v14; // rbx
  HWND v15; // rcx
  struct DirectUI::DeferCycle *DeferObject; // rax
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-29h] BYREF

  DirectUI::Element::OnHosted(this, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *((_BYTE *)this + 200) )
  {
    *((_BYTE *)this + 200) = 0;
    wcx.cbSize = 80;
    memset_0(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_4;
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_4:
      IsRTL = DirectUI::Element::IsRTL(this);
      v9 = 0;
      if ( IsRTL )
        v9 = 0x400000;
      Window = CreateWindowExW(v9, L"FloatNotifySink", 0LL, 0x46000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, 0LL);
      *((_QWORD *)this + 27) = Window;
      if ( Window )
      {
        AttachWndProcW(Window, HWNDFloat::_SinkWndProc, this);
        HWNDFloat::EnsureFont(this);
        v11 = (HWND)(*(__int64 (__fastcall **)(HWNDFloat *, _QWORD))(*(_QWORD *)this + 392LL))(
                      this,
                      *((_QWORD *)this + 27));
        *((_QWORD *)this + 26) = v11;
        if ( v11 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v11, -4);
          *((_QWORD *)this + 28) = WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(*((_QWORD *)this + 26), HWNDFloat::_CtrlWndProc, this);
            DisplayNode = DirectUI::Element::GetDisplayNode(this);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
    v14 = (_QWORD *)((char *)this + 216);
  }
  else
  {
    v14 = (_QWORD *)((char *)this + 216);
    v15 = (HWND)*((_QWORD *)this + 27);
    if ( v15 )
      SetParent(v15, v4);
  }
  if ( *v14 && *((_QWORD *)this + 26) )
  {
    HWNDFloat::SyncFont((HWND *)this);
    HWNDFloat::SyncBackground(this);
    HWNDFloat::SyncVisible(this, 0);
    HWNDFloat::SyncText(this);
  }
  DeferObject = DirectUI::Element::GetDeferObject(this);
  if ( DeferObject )
    DirectUI::Element::_SetGroupChanges(this, 1, DeferObject);
}
