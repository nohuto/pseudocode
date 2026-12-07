/*
 * XREFs of ??$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CAlarmApplicationManagerStatics>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  int v8; // ebx
  __int64 result; // rax
  CAlarmApplicationManagerStatics *v10; // rbx
  volatile int *v11; // rdx
  int CanCastTo; // esi
  CAlarmApplicationManagerStatics *v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CAlarmApplicationManagerStatics,CAlarmApplicationManagerStatics,>(v13);
  if ( v8 >= 0 )
  {
    v10 = v13[0];
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v13[0],
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (CAlarmApplicationManagerStatics *)((char *)v10 + 20),
          v11);
      }
      *((_DWORD *)v10 + 10) = *(_DWORD *)a1;
      result = 0LL;
      *((_QWORD *)v10 + 4) = a2;
    }
    else
    {
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)v13);
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)v13);
    return (unsigned int)v8;
  }
  return result;
}
