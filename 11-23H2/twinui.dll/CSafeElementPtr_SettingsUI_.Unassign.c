/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CSettingsFlowController@@EEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ
 *     ?_CleanUp@SettingsController@@AEAAXXZ
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementPtr<SettingsUI>::Unassign(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    result = DirectUI::Element::RemoveListener(v2, a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
