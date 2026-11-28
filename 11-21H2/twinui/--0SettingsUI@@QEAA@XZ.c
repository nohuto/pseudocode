/*
 * XREFs of ??0SettingsUI@@QEAA@XZ @ 0x18036A8AC
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18036AE9C (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     IsComCtl32Present @ 0x1800AFE30 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

SettingsUI *__fastcall SettingsUI::SettingsUI(SettingsUI *this)
{
  char v2; // al
  __int64 v3; // r8
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 25) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 54) = v3;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread(&g_SettingsDUIResourceManager, 65538LL, v3);
  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_WORD *)this + 120) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLifetime_Start,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return this;
}
