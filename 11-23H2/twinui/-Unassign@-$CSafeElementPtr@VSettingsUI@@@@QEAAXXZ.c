/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180093624
 * Callers:
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x180075634 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803652C0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1803674C8 (--1SettingsController@@MEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x180367C74 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1803686BC (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036BFA8 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x18036C358 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x18036CB60 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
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
