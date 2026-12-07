/*
 * XREFs of ??1CDevicesFlow@@UEAA@XZ
 * Callers:
 *     ??_GCDevicesFlow@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DllRelease
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdi
  CO_MTA_USAGE_COOKIE v9; // rcx
  __int64 v10; // rcx
  char *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rcx
  void *v15; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDevicesFlow::`vftable';
  *((_QWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_QWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *((_QWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_QWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  v2 = (__int64 *)((char *)this + 136);
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  }
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  }
  if ( *((_QWORD *)this + 24) )
  {
    v5 = (void *)*((_QWORD *)this + 22);
    if ( v5 )
    {
      WaitForSingleObject(v5, 0xFFFFFFFF);
    }
    v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 23);
    if ( v6 )
    {
      CoDecrementMTAUsage(v6);
    }
  }
  if ( *((_QWORD *)this + 30) )
  {
    v7 = (void *)*((_QWORD *)this + 28);
    if ( v7 )
    {
      WaitForSingleObject(v7, 0xFFFFFFFF);
    }
    v8 = *((_QWORD *)this + 30);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v8 + 40), &GUID_27048c11_da95_4883_be94_382d87315c9e, &v15) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 40LL))(v15);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
    v9 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 29);
    if ( v9 )
    {
      CoDecrementMTAUsage(v9);
    }
  }
  if ( *((_BYTE *)this + 321) )
  {
    CDUIResourceManager::UninitThread(g_SharingAndDevicesDUILifetimeManager);
  }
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
  {
    CloseHandle(v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 31);
  v12 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v12 + 40));
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v12 + 32));
    operator delete(v12);
  }
  *((_QWORD *)this + 27) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 216);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  v13 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v13 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v13 + 32));
    operator delete(v13);
  }
  *((_QWORD *)this + 21) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 168);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  v14 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  operator delete(v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  *((_DWORD *)this + 19) = -1073741823;
  *((_QWORD *)this + 4) = &CFlowBase::`vftable';
  DllRelease();
}
