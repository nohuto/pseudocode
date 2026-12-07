/*
 * XREFs of ?GetSwitchWindow@CWin32ApplicationView@@QEBAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetSwitchWindow@CApplicationViewManager@@UEAAJPEAUIWin32ApplicationView@@PEAPEAUHWND__@@@Z
 *     ?SetFocus@CWin32ApplicationView@@UEAAJXZ
 *     ?SwitchTo@CWin32ApplicationView@@UEAAJXZ
 * Callees:
 *     ?GetLastActivePopup@Utilities@ApplicationViewManagement@@YAPEAUHWND__@@PEAU3@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWin32ApplicationView::GetSwitchWindow(CWin32ApplicationView *this, HWND *a2)
{
  HWND v3; // rax
  HWND v4; // rdx
  HWND LastActivePopup; // rax
  HWND v6; // rbx
  __int64 result; // rax
  HWND v8; // rax

  *a2 = 0LL;
  v3 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27));
  LastActivePopup = ApplicationViewManagement::Utilities::GetLastActivePopup(v3, v4);
  v6 = LastActivePopup;
  if ( !LastActivePopup )
  {
    return 2147943800LL;
  }
  v8 = GhostWindowFromHungWindow(LastActivePopup);
  if ( v8 )
  {
    v6 = v8;
  }
  result = 0LL;
  *a2 = v6;
  return result;
}
