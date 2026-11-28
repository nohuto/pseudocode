/*
 * XREFs of ??1CDevicesFlow@@UEAA@XZ @ 0x18038163C
 * Callers:
 *     ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x180381BBC (--_GCDevicesFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18003EFF8 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  __int64 v7; // rdi
  void *v8; // rcx
  CO_MTA_USAGE_COOKIE v9; // rcx
  __int64 v10; // rcx
  char *v11; // rcx
  __int64 *v12; // rdi
  __int64 *v13; // rdi
  void *v14; // rcx
  struct IUnknown *v15; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDevicesFlow::`vftable';
  *((_QWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_QWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *((_QWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_QWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  v2 = (__int64 *)((char *)this + 136);
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  if ( *((_QWORD *)this + 24) )
  {
    v5 = (void *)*((_QWORD *)this + 22);
    if ( v5 )
      WaitForSingleObject(v5, 0xFFFFFFFF);
    v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 23);
    if ( v6 )
      CoDecrementMTAUsage(v6);
  }
  v7 = *((_QWORD *)this + 30);
  if ( v7 )
  {
    v8 = (void *)*((_QWORD *)this + 28);
    if ( v8 )
    {
      WaitForSingleObject(v8, 0xFFFFFFFF);
      v7 = *((_QWORD *)this + 30);
    }
    if ( *(_QWORD *)(v7 + 40) )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( *(_QWORD *)(v7 + 40) )
      {
        if ( (int)Microsoft::WRL::AgileRef::CopyTo(
                    (Microsoft::WRL::AgileRef *)(v7 + 40),
                    &GUID_27048c11_da95_4883_be94_382d87315c9e,
                    &v15) >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v15->__vftable[1].Release)(v15);
      }
      else
      {
        v15 = 0LL;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
    v9 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 29);
    if ( v9 )
      CoDecrementMTAUsage(v9);
  }
  if ( *((_BYTE *)this + 321) )
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 288);
  v10 = *((_QWORD *)this + 35);
  if ( v10 )
  {
    *((_QWORD *)this + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = (char *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 31);
  v12 = (__int64 *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12 + 5);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12 + 4);
    operator delete(v12);
  }
  *((_QWORD *)this + 27) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 216);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  v13 = (__int64 *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v13 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v13 + 4);
    operator delete(v13);
  }
  *((_QWORD *)this + 21) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 168);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  v14 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  operator delete(v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  *((_DWORD *)this + 19) = -1073741823;
  *((_QWORD *)this + 4) = &CFlowBase::`vftable';
  DllRelease();
}
