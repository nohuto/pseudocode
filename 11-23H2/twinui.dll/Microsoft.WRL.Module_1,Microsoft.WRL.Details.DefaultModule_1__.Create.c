/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 * Callers:
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_1___::isInitialized__
 *     DllAddRef
 *     DllCanUnloadNow
 *     DllGetActivationFactory
 *     DllGetClassObject
 *     DllRelease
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
  byte_18054AFF8 = 1;
  return result;
}
