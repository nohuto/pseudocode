/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801876E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180181510 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x180182AF8 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801872D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivate.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x180216658 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
int *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_588adaba7a55eb9c9a968324ad833266_>::Run(
        __int64 a1)
{
  CProtocolActivatedEventArgs *v2; // rax
  int v3; // edi
  volatile signed __int64 *v4; // rbx
  signed __int64 v5; // rcx
  bool v6; // zf
  signed __int64 v7; // rax
  signed __int32 v8; // eax
  int *result; // rax
  IAgileReference **v10; // rbx
  IAgileReference *v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h]

  v12 = 0LL;
  v2 = (CProtocolActivatedEventArgs *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = (volatile signed __int64 *)CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v2);
    v3 = CProtocolActivatedEventArgs::RuntimeClassInitialize((CProtocolActivatedEventArgs *)v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        v5 = *((_QWORD *)v4 + 38);
        while ( v5 >= 0 )
        {
          if ( (_DWORD)v5 != 0x7FFFFFFF )
          {
            v7 = _InterlockedCompareExchange64(v4 + 38, v5 + 1, v5);
            v6 = v5 == v7;
            v5 = v7;
            if ( !v6 )
              continue;
          }
          goto LABEL_15;
        }
        do
          v8 = *(_DWORD *)(2 * v5 + 0x10);
        while ( v8 != 0x7FFFFFFF
             && v8 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v5 + 16), v8 + 1, v8) );
      }
LABEL_15:
      v12 = (__int64)v4;
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release((__int64)v4);
      v3 = 0;
    }
    else if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release((__int64)v4);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  **(_DWORD **)(a1 + 32) = v3;
  result = *(int **)(a1 + 32);
  if ( *result >= 0 )
  {
    v10 = *(IAgileReference ***)(a1 + 24);
    v11 = *v10;
    *v10 = 0LL;
    if ( v11 )
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    result = (int *)Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                      (IUnknown *)((v12 + 80) & -(__int64)(v12 != 0)),
                      v10);
    **(_DWORD **)(a1 + 32) = (_DWORD)result;
  }
  if ( v12 )
    return (int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(v12);
  return result;
}
