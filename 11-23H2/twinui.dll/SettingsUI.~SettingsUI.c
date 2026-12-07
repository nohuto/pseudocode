/*
 * XREFs of ??1SettingsUI@@UEAA@XZ
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  __int64 v5; // rcx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  v4 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  if ( *((_QWORD *)this + 29) )
  {
    CSafeElementProxy::Detach();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLifetime_Stop,
      a3,
      1u,
      &v6);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  v5 = *((_QWORD *)this + 28);
  if ( v5 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)g_SettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
