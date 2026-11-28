/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180084B98
 * Callers:
 *     _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_1___::isInitialized__ @ 0x180001110 (_dynamic_initializer_for__Microsoft--WRL--Module_1_Microsoft--WRL--Details--DefaultModule_1___--.c)
 *     DllRelease @ 0x1800095A8 (DllRelease.c)
 *     DllGetActivationFactory @ 0x1800153E0 (DllGetActivationFactory.c)
 *     DllAddRef @ 0x18002CED0 (DllAddRef.c)
 *     DllGetClassObject @ 0x18003C7D0 (DllGetClassObject.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C9F0 (-CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     DllCanUnloadNow @ 0x180091590 (DllCanUnloadNow.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x18036183C (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x180361948 (--1DevicesFlowExperienceFlowCF@@EEAA@XZ.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x180362868 (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1803628D0 (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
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
  byte_180550038 = 1;
  return result;
}
