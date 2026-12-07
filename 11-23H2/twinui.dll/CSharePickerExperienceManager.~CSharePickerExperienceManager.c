/*
 * XREFs of ??1CSharePickerExperienceManager@@UEAA@XZ
 * Callers:
 *     ??_GCSharePickerExperienceManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@WRL@Microsoft@@UEAA@XZ
 *     ??1CSingleViewShellExperience@@QEAA@XZ
 *     ??1ModalWindowHelper@ShellExperienceHelpers@@QEAA@XZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSharePickerExperienceManager::~CSharePickerExperienceManager(CSharePickerExperienceManager *this)
{
  ShellExperienceHelpers::ModalWindowHelper::~ModalWindowHelper((CSharePickerExperienceManager *)((char *)this + 760));
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)this + 83);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)this + 82);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 80);
  std::string::_Tidy((const void **)this + 76, 1, 0LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 75);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 74);
  CSingleViewShellExperience::~CSingleViewShellExperience((CSharePickerExperienceManager *)((char *)this + 384));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 256));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 256);
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 128));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 128);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>((__int64)this);
}
