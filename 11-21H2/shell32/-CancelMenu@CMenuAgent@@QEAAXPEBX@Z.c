/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x1805DA53C
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1805DA5BC (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x1805DA890 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_18075C728 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_18075C730 |= 1u;
    if ( qword_18075C720 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18075C720 + 80LL))(
        qword_18075C720,
        (qword_18075C718 + 136) & -(__int64)(qword_18075C718 != 0),
        0LL);
  }
}
