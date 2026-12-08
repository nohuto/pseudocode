/*
 * XREFs of ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CLockScreenStatics>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3)
{
  int v6; // ebx
  __int64 result; // rax
  CLockScreenStatics *v8; // rbx
  volatile int *v9; // rdx
  int CanCastTo; // esi
  CLockScreenStatics *v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v11[0] = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CLockScreenStatics,CLockScreenStatics,>(v11);
  if ( v6 >= 0 )
  {
    v8 = v11[0];
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v11[0],
                  a3);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CLockScreenStatics *)((char *)v8 + 20), v9);
      }
      *((_DWORD *)v8 + 10) = *(_DWORD *)a1;
      result = 0LL;
      *((_QWORD *)v8 + 4) = a2;
    }
    else
    {
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)v11);
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)v11);
    return (unsigned int)v6;
  }
  return result;
}
