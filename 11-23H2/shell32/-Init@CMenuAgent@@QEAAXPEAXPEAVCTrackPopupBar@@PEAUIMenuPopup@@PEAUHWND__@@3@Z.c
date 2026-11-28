/*
 * XREFs of ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1806872BC
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1806875C0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x180043A44 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x18068705C (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 *     ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x18068723C (-CancelMenu@CMenuAgent@@QEAAXPEBX@Z.c)
 */

void __fastcall CMenuAgent::Init(
        CMenuAgent *this,
        void *a2,
        struct CTrackPopupBar *a3,
        struct IMenuPopup *a4,
        HWND a5,
        HWND hWnd)
{
  if ( qword_18082C4A8 != a2 )
  {
    CMenuAgent::CancelMenu(this, qword_18082C4A8);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18082C498);
    SafeRelease<IMenuPopup>(&qword_18082C4A0);
    qword_18082C4A8 = a2;
  }
  ((void (__fastcall *)(struct IMenuPopup *, unsigned __int64, __int64))a4->lpVtbl->SetSubMenu)(
    a4,
    ((unsigned __int64)a3 + 136) & -(__int64)(a3 != 0LL),
    1LL);
  qword_18082C488 = hWnd;
  ::hWnd = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_18082C4A0 = (__int64)a4;
  ((void (__fastcall *)(struct IMenuPopup *))a4->lpVtbl->AddRef)(a4);
  qword_18082C498 = (__int64)a3;
  ++*((_DWORD *)a3 + 14);
  if ( !g_menuagent )
    g_menuagent = SetWindowsHookExW(-1, CMenuAgent::MsgHook, g_hinst, 0);
  dword_18082C4B0 &= ~1u;
  GetCursorPos((LPPOINT)&qword_18082C4C0);
}
