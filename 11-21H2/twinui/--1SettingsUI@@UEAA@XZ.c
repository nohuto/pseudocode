/*
 * XREFs of ??1SettingsUI@@UEAA@XZ @ 0x18036A9A0
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z @ 0x18036AB00 (--_ESettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED260 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  CSafeElementProxy *v5; // rcx
  __int64 v6; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  v4 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  v5 = (CSafeElementProxy *)*((_QWORD *)this + 29);
  if ( v5 )
    CSafeElementProxy::Detach(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLifetime_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  v6 = *((_QWORD *)this + 28);
  if ( v6 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
