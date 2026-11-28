/*
 * XREFs of ??1CInputHostLayout@@MEAA@XZ @ 0x1802AC278
 * Callers:
 *     ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x1802AC578 (--_GCInputHostLayout@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364BC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD44 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18010EC50 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CInputHostLayout::~CInputHostLayout(CInputHostLayout *this)
{
  void *v2; // rcx
  unsigned __int64 *v3; // rdi
  unsigned __int64 i; // rsi
  unsigned __int64 *v5; // rsi
  unsigned __int64 j; // rbp
  shell::TaskScheduler *v7; // rcx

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
  v3 = (unsigned __int64 *)((char *)this + 272);
  if ( *((_QWORD *)this + 33) )
  {
    for ( i = 0LL; i < *v3; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 33) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  *v3 = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v5 = (unsigned __int64 *)((char *)this + 232);
  if ( *((_QWORD *)this + 28) )
  {
    for ( j = 0LL; j < *v5; ++j )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 28) + 8 * j));
    CoTaskMemFree(*((LPVOID *)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  *v5 = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 26);
  v7 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v7 )
    shell::TaskScheduler::`scalar deleting destructor'(v7);
  *((_DWORD *)this + 39) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CInputHostLayout *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CInputHostLayout *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
