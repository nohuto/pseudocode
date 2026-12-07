/*
 * XREFs of ??0CEndpointNotificationDelegator@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCEndpointNotificationDelegator@@V1@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointNotificationDelegator@@AEAVWeakRef@12@@Z
 *     ??$MakeAndInitialize@VCEndpointNotificationDelegator@@V1@AEAVWeakRef@WRL@Microsoft@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointNotificationDelegator@@AEAVWeakRef@12@$$QEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMMNotificationClient@@@WRL@Microsoft@@QEAA@XZ
 */

CEndpointNotificationDelegator *__fastcall CEndpointNotificationDelegator::CEndpointNotificationDelegator(
        CEndpointNotificationDelegator *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMMNotificationClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMMNotificationClient>(this);
  *(_QWORD *)this = &CEndpointNotificationDelegator::`vftable';
  *((_QWORD *)this + 1) = &CEndpointNotificationDelegator::`vftable'{for `IMMNotificationClient'};
  *((_QWORD *)this + 2) = &CEndpointNotificationDelegator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
