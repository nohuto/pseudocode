/*
 * XREFs of ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@23@VNil@Details@23@VNil@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CObservableObjectFactory>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  int v8; // ebx
  CObservableObjectFactory *v10; // rbx
  volatile int *v11; // rdx
  int CanCastTo; // esi
  CObservableObjectFactory *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(&v13);
  if ( v8 >= 0 )
  {
    v10 = v13;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v13,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CObservableObjectFactory *)((char *)v10 + 52), v11);
      }
      *((_DWORD *)v10 + 18) = *(_DWORD *)a1;
      *((_QWORD *)v10 + 8) = a2;
      return 0LL;
    }
    else
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)v8;
  }
}
