/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180018F20
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x180018CC0 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180242C50 (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationFrameFactory>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
  return a1;
}
