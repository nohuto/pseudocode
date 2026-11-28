/*
 * XREFs of DllAddRef @ 0x180073A4C
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800735A0 (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x180073730 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x1801506E4 (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x1802F84A8 (--0CMultipleValues@@QEAA@XZ.c)
 *     ??0CFilterCondition@@AEAA@XZ @ 0x18031E770 (--0CFilterCondition@@AEAA@XZ.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x18031E828 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x18035DDD4 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18037C0D4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoca.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x18037C450 (--0CDevicesFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180390654 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIAppl_ea_180390654.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x18039071C (--0CShareFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18006F728 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllAddRef()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 8))(v0);
}
