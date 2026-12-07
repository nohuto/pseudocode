/*
 * XREFs of ?QueryInterface@CAPOServiceProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAPOServiceProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAPOServiceProvider@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIServiceProviderWrapper@@UIServiceProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioProcessingObjectLoggingService@@UIAudioProcessingObjectRTQueueService@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAPOServiceProvider::QueryInterface(CAPOServiceProvider *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v3; // r9
  _QWORD *v4; // r8
  const struct _GUID *v5; // r9
  __int64 v6; // r10
  int Interface; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( IsEqualGUID(a2, &GUID_698f0107_1745_4708_95a5_d84478a62a65)
      || IsEqualGUID(v3, &GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9) )
    {
      Interface = -2147467262;
      v9 = 140LL;
    }
    else
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::QueryInterface(
                    v6,
                    v5,
                    v4);
      if ( Interface >= 0 )
      {
        return 0LL;
      }
      v9 = 142LL;
    }
  }
  else
  {
    Interface = -2147467261;
    v9 = 138LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
    (const char *)(unsigned int)Interface);
  return (unsigned int)Interface;
}
