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
        _DWORD *a3)
{
  int v6; // ebx
  CObservableObjectFactory *v8; // rbx
  volatile int *v9; // rdx
  int CanCastTo; // esi
  CObservableObjectFactory *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(&v11);
  if ( v6 >= 0 )
  {
    v8 = v11;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v11,
                  a3);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CObservableObjectFactory *)((char *)v8 + 52), v9);
      }
      *((_DWORD *)v8 + 18) = *(_DWORD *)a1;
      *((_QWORD *)v8 + 8) = a2;
      return 0LL;
    }
    else
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)v6;
  }
}
