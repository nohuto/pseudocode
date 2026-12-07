/*
 * XREFs of ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$QueueTask@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int CallingProcessId; // eax
  __int64 v7; // rcx
  unsigned int UniqueContext; // r8d
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+18h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0LL;
  CallingProcessId = CallerIdentity::GetCallingProcessId(1, (DWORD *)&v13);
  UniqueContext = v13 | 0x40000000;
  if ( CallingProcessId < 0 )
  {
    UniqueContext = SHTaskPoolGetUniqueContext(v7);
  }
  LODWORD(v13) = 0;
  v12 = 0LL;
  v11[1] = &v12;
  v11[0] = a1;
  v11[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a4e116048591eb4bf1c48ebc3241e8c5_>(
         v7,
         0x21u,
         UniqueContext,
         (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( (int)v13 >= 0 )
    {
      v9 = CMarshaledInterface::_Unmarshal(
             (CMarshaledInterface *)&v12,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a4,
             0);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
  return (unsigned int)v9;
}
