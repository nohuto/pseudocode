/*
 * XREFs of ??0AccountsSettingsUI@@QEAA@XZ @ 0x180369DA4
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18036A2E4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x180045514 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1800A1830 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  char v2; // al
  __int64 v3; // r8
  AccountsSettingsUI *result; // rax

  DirectUI::Element::Element(this);
  CSafeElementListenerCB::CSafeElementListenerCB((AccountsSettingsUI *)((char *)this + 200));
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 54) = v3;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread(&g_AccountsSettingsDUIResourceManager, 65538LL, v3);
  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  result = this;
  *((_WORD *)this + 120) = 1;
  return result;
}
