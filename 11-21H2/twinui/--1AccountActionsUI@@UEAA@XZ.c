/*
 * XREFs of ??1AccountActionsUI@@UEAA@XZ @ 0x1803729CC
 * Callers:
 *     ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x180372B60 (--_EAccountActionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180369EAC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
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
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AccountActionsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
