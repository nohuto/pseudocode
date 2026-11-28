/*
 * XREFs of ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x180368A94
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803688A8 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x180369D74 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036A3D8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_LaunchAccountsSettingsUI(struct AppInfo **this)
{
  AccountsSettingsUI *v1; // rbx
  AccountsSettingsUI *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)AccountsSettingsUI::Create(this[8], this[7], 0, &v2) >= 0 )
  {
    v1 = v2;
    if ( (int)AccountsSettingsUI::Show(v2, 0LL) < 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 28) + 296LL))(*((_QWORD *)v1 + 28));
  }
}
