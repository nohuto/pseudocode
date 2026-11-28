/*
 * XREFs of DllRelease @ 0x180073B90
 * Callers:
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1800735F0 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180150D5C (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x1802F94CC (--1CMultipleValues@@AEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18031EE8C (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x18031F630 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x18035E38C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18037CAEC (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18037CDEC (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037CFB4 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18037D0E0 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180390CD4 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180390D04 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803F6B44 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18006F838 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
