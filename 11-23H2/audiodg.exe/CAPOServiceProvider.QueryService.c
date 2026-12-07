/*
 * XREFs of ?QueryService@CAPOServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIServiceProviderWrapper@@UIServiceProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioProcessingObjectLoggingService@@UIAudioProcessingObjectRTQueueService@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAPOServiceProvider::QueryService(
        CAPOServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // r8
  const struct _GUID *v5; // r10
  const struct _GUID *v6; // r10
  _QWORD *v7; // r9
  const struct _GUID *v8; // r10
  __int64 v9; // r11
  int Interface; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // r9
  const struct _GUID *v14; // r10
  __int64 v15; // r11
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a4 )
  {
    Interface = -2147467261;
    v12 = 21LL;
    goto LABEL_16;
  }
  *a4 = 0LL;
  if ( IsEqualGUID(a2, (const struct _GUID *)&SID_AudioProcessingObjectLoggingService) )
  {
    if ( IsEqualGUID(v5, &GUID_698f0107_1745_4708_95a5_d84478a62a65) )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::QueryInterface(
                    v15,
                    v14,
                    v13);
      if ( Interface >= 0 )
      {
        return 0LL;
      }
      v12 = 28LL;
      goto LABEL_16;
    }
    v12 = 27LL;
LABEL_15:
    Interface = -2147418113;
    goto LABEL_16;
  }
  if ( !IsEqualGUID(v4, (const struct _GUID *)&SID_AudioProcessingObjectRTQueue) )
  {
    v12 = 37LL;
    goto LABEL_15;
  }
  if ( !IsEqualGUID(v6, &GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9) )
  {
    v12 = 32LL;
    goto LABEL_15;
  }
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::QueryInterface(
                v9,
                v8,
                v7);
  if ( Interface >= 0 )
  {
    return 0LL;
  }
  v12 = 33LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
    (const char *)(unsigned int)Interface);
  return (unsigned int)Interface;
}
