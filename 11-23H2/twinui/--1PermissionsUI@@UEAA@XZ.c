/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x180431A24
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x180431B20 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x180115E74 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011A59C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  CSafeElementProxy *v5; // rcx
  __int64 v6; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (CSafeElementProxy **)((char *)this + 224);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  v5 = (CSafeElementProxy *)*((_QWORD *)this + 28);
  if ( v5 )
    CSafeElementProxy::Detach(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLifetime_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  v6 = *((_QWORD *)this + 27);
  if ( v6 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
