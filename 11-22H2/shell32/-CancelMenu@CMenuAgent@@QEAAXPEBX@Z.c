/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x180687C7C
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x180687CFC (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x180687FD0 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_18082C4D8 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_18082C4E0 |= 1u;
    if ( qword_18082C4D0 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18082C4D0 + 80LL))(
        qword_18082C4D0,
        (qword_18082C4C8 + 136) & -(__int64)(qword_18082C4C8 != 0),
        0LL);
  }
}
