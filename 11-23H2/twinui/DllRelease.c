/*
 * XREFs of DllRelease @ 0x180073A80
 * Callers:
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1800734E0 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1801507EC (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x1802F8F5C (--1CMultipleValues@@AEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18031E91C (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x18031F0C0 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x18035DE1C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18037C57C (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18037C87C (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037CA44 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18037CB70 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180390764 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180390794 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803F6764 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18006F728 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
