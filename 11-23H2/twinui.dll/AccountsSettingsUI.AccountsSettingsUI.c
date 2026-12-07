/*
 * XREFs of ??0AccountsSettingsUI@@QEAA@XZ
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     IsComCtl32Present
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  BOOLEAN v2; // al
  int v3; // r8d
  AccountsSettingsUI *result; // rax

  DirectUI::Element::Element();
  CSafeElementListenerCB::CSafeElementListenerCB((AccountsSettingsUI *)((char *)this + 200));
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 54) = v3;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread((__int64)&g_AccountsSettingsDUIResourceManager, 0x10002u, v3);
  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  result = this;
  *((_WORD *)this + 120) = 1;
  return result;
}
