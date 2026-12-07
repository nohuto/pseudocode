/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  __int64 v5; // rcx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  v4 = (CSafeElementProxy **)((char *)this + 224);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  if ( *((_QWORD *)this + 28) )
  {
    CSafeElementProxy::Detach();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLifetime_Stop,
      a3,
      1u,
      &v6);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
