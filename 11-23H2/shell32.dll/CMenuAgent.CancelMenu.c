/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_18082C4A8 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_18082C4B0 |= 1u;
    if ( qword_18082C4A0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18082C4A0 + 80LL))(
        qword_18082C4A0,
        (qword_18082C498 + 136) & -(__int64)(qword_18082C498 != 0),
        0LL);
    }
  }
}
