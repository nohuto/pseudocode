/*
 * XREFs of ??1?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 *     _Microsoft::WRL::Details::MakeAndInitialize_HostedApplicationExperienceManager_IUnknown__::_1_::dtor$2
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::~ComPtr<HostedApplicationExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
