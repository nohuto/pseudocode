/*
 * XREFs of ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180270D40
 * Callers:
 *     ??_GCInputDialExperienceManager@@UEAAPEAXI@Z @ 0x180271550 (--_GCInputDialExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180006308 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180006394 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180006D24 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180086880 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180270F14 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x180278054 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CInputDialExperienceManager::~CInputDialExperienceManager(CInputDialExperienceManager *this)
{
  char *v2; // rbx
  void *v3; // rcx
  void *v4; // rcx
  __int64 *v5; // rbx
  void *v6; // rbx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 608;
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 608));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)v2);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (char *)this + 592,
    &v7,
    **((_QWORD **)this + 74));
  operator delete(*((void **)this + 74));
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (char *)this + 576,
    &v7,
    **((_QWORD **)this + 72));
  operator delete(*((void **)this + 72));
  v3 = (void *)*((_QWORD *)this + 68);
  if ( v3 )
    operator delete(v3);
  v4 = (void *)*((_QWORD *)this + 64);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
    *((_QWORD *)this + 66) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((__int64 *)this + 61);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 52);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 51);
  v5 = (__int64 *)*((_QWORD *)this + 49);
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5 + 1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5);
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 48);
  if ( v6 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*((InputDialMenuStateModel **)this + 48));
    operator delete(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 46);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 41);
  CSingleViewShellExperience::~CSingleViewShellExperience((CInputDialExperienceManager *)((char *)this + 120));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 14);
  *((_QWORD *)this + 13) = &IInputDialStateModelHandler::`vftable';
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>((__int64)this);
}
