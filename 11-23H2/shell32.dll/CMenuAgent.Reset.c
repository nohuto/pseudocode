/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_18082C4A8 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_18082C488, 0x201u, 0x203u, 1u) )
    {
      ;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18082C4A0 + 80LL))(
      qword_18082C4A0,
      (qword_18082C498 + 136) & -(__int64)(qword_18082C498 != 0),
      0LL);
    if ( (dword_18082C4B0 & 1) == 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18082C4A0 + 72LL))(qword_18082C4A0, 1LL);
    }
    SendMessageW(qword_18082C488, 0x1403u, 0LL, 0LL);
    qword_18082C488 = 0LL;
    hWnd = 0LL;
    SafeRelease<IMenuPopup>(&qword_18082C4A0);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18082C498);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_18082C4A8 = 0LL;
  }
}
