/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadClickForceList@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRightClickZoneSize@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSingleFingerPanning@Input@SystemSettings@@QEAA@XZ
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ
 *     ??0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ
 *     ??0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ
 *     ??0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
