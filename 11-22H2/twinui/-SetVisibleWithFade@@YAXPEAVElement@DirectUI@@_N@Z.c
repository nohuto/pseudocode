/*
 * XREFs of ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x180435CDC
 * Callers:
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180435A9C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180438950 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180184050 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803688CC (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall SetVisibleWithFade(struct DirectUI::Element *a1)
{
  void *v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( DirectUI::DuiPVLTrigger::TriggerFade(&v2, a1, 6u, 0LL) < 0 )
    DirectUI::Element::SetVisible(a1, 1);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v2);
}
