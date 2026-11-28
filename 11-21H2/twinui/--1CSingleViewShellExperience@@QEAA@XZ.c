/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180006D24
 * Callers:
 *     ??1CExpansionExperienceManager@@UEAA@XZ @ 0x180006B70 (--1CExpansionExperienceManager@@UEAA@XZ.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x180006C10 (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$3 @ 0x1800DB759 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$3.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$4 @ 0x1800DC3C0 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$4.c)
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ @ 0x1802117F0 (--1CDevicePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CHostExperienceManager@@UEAA@XZ @ 0x1802135BC (--1CHostExperienceManager@@UEAA@XZ.c)
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x18021443C (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18021B6D4 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x18022B5A4 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CTestExperienceManager@@UEAA@XZ @ 0x18023300C (--1CTestExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180234D54 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180270D40 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180006E6C (--1-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPool.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x1800075F4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  _QWORD *v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = (_QWORD *)((char *)this + 104);
  if ( *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 56LL))(*v2);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( *((_QWORD *)this + 22) )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 56LL))(*v2);
  if ( *((_QWORD *)this + 24) )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 56LL))(*v2);
  WindowsDeleteString(*((HSTRING *)this + 23));
  *((_QWORD *)this + 23) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 21));
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 152);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((char *)this + 96);
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v3 )
    (**v3)(v3, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 24);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
