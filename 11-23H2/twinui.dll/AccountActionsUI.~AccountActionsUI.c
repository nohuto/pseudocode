/*
 * XREFs of ??1AccountActionsUI@@UEAA@XZ
 * Callers:
 *     ??_EAccountActionsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AccountActionsUI::~AccountActionsUI(AccountActionsUI *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  v2 = *((_QWORD *)this + 35);
  if ( v2 )
  {
    *((_QWORD *)this + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((AppInfo **)this + 34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountActionsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
