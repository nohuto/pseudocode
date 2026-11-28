/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x1805DAD34
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1805DA8C0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x18007AD90 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1805DA35C (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_18075C728 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_18075C708, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18075C720 + 80LL))(
      qword_18075C720,
      (qword_18075C718 + 136) & -(__int64)(qword_18075C718 != 0),
      0LL);
    if ( (dword_18075C730 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18075C720 + 72LL))(qword_18075C720, 1LL);
    SendMessageW(qword_18075C708, 0x1403u, 0LL, 0LL);
    qword_18075C708 = 0LL;
    hWnd = 0LL;
    SafeRelease<IMenuPopup>(&qword_18075C720);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18075C718);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_18075C728 = 0LL;
  }
}
