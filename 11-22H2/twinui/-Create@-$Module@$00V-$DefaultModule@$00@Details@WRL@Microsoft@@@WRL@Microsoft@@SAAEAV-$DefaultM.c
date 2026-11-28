/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18006F838
 * Callers:
 *     _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_1___::isInitialized__ @ 0x180001310 (_dynamic_initializer_for__Microsoft--WRL--Module_1_Microsoft--WRL--Details--DefaultModule_1___--.c)
 *     DllGetActivationFactory @ 0x180015880 (DllGetActivationFactory.c)
 *     DllGetClassObject @ 0x18001DDA0 (DllGetClassObject.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180026BF0 (-CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     DllAddRef @ 0x180073B5C (DllAddRef.c)
 *     DllRelease @ 0x180073B90 (DllRelease.c)
 *     DllCanUnloadNow @ 0x18008FC20 (DllCanUnloadNow.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x18035C8B0 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x18035C9E0 (--1DevicesFlowExperienceFlowCF@@EEAA@XZ.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x18035D99C (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x18035DA04 (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create()
{
  __int64 *result; // rax

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  result = &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
  byte_18054C018 = 1;
  return result;
}
