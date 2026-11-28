/*
 * XREFs of ??1CInputHostLayout@@MEAA@XZ @ 0x18029484C
 * Callers:
 *     ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x180294A5C (--_GCInputHostLayout@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180294A9C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CInputHostLayout::~CInputHostLayout(CInputHostLayout *this)
{
  void *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rdi
  void *v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned int v7; // edx
  shell::TaskScheduler *v8; // rcx

  *(_QWORD *)this = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>'};
  *((_QWORD *)this + 4) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>'};
  *((_QWORD *)this + 9) = &CInputHostLayout::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CInputHostLayout::`vftable'{for `IInputHostLayout'};
  *((_QWORD *)this + 18) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostManager>'};
  v2 = (void *)*((_QWORD *)this + 38);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  v3 = (void *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 34) )
    {
      do
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(*((_QWORD *)this + 33) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 34) );
      v3 = (void *)*((_QWORD *)this + 33);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v5 = (void *)*((_QWORD *)this + 28);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 29) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 28) + 8 * v6++));
      while ( v6 < *((_QWORD *)this + 29) );
      v5 = (void *)*((_QWORD *)this + 28);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 26);
  v8 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v8 )
    shell::TaskScheduler::`scalar deleting destructor'(v8, v7);
  *((_DWORD *)this + 39) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CInputHostLayout *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CInputHostLayout *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
}
