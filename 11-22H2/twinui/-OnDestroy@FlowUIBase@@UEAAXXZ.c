/*
 * XREFs of ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x18038B1F0
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x1803939A0 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x180435820 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1804395E0 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1801164F4 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x18031ACB8 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall FlowUIBase::OnDestroy(FlowUIBase *this)
{
  PVOID *v2; // rcx
  RTL_SRWLOCK **v3; // r14
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_12322ab774f73d0db76a30000e031099_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = (RTL_SRWLOCK **)((char *)this + 304);
  if ( *((_QWORD *)this + 38) )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_((__int64)v2[12], 0xBu, (__int64)&WPP_12322ab774f73d0db76a30000e031099_Traceguids);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
      *((_QWORD *)this + 28),
      *((unsigned int *)this + 78));
    v4 = *v3;
    v5 = *v3 + 6;
    AcquireSRWLockExclusive(v5);
    v6 = v5;
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)&v4[7]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 38);
  }
  SafeDestroy<DirectUI::Element>((DirectUI::Element **)this + 47);
  SafeDestroy<DirectUI::Element>((DirectUI::Element **)this + 48);
  DirectUI::Element::OnDestroy(this);
  CDUIResourceManager::UninitThread(g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor((LPVOID *)this + 34);
}
