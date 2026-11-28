/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180093774
 * Callers:
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x180075744 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x180365830 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180367A38 (--1SettingsController@@MEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803681E4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x180368C2C (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036C518 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x18036C8C8 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x18036D0D0 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<SettingsUI>::Unassign(struct DirectUI::IElementListener *a1)
{
  DirectUI::Element *v2; // rcx

  v2 = (DirectUI::Element *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, a1);
    *((_QWORD *)a1 + 1) = 0LL;
  }
}
