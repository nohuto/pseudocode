/*
 * XREFs of ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SettingsController::_LaunchAccountsSettingsUI(struct AppInfo **this)
{
  AccountsSettingsUI *v1; // rbx
  AccountsSettingsUI *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)AccountsSettingsUI::Create(this[8], this[7], 0, &v2) >= 0 )
  {
    v1 = v2;
    if ( (int)AccountsSettingsUI::Show(v2, 0LL) < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 28) + 296LL))(*((_QWORD *)v1 + 28));
    }
  }
}
