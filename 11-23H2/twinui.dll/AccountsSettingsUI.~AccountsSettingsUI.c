/*
 * XREFs of ??1AccountsSettingsUI@@UEAA@XZ
 * Callers:
 *     ??_GAccountsSettingsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AccountsSettingsUI::~AccountsSettingsUI(AccountsSettingsUI *this)
{
  CSafeElementProxy **v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  v2 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  if ( *((_QWORD *)this + 29) )
  {
    CSafeElementProxy::Detach();
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  v3 = *((_QWORD *)this + 28);
  if ( v3 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountsSettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
