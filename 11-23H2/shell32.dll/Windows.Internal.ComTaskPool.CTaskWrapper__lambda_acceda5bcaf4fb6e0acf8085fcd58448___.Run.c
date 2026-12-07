/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CSyncIntegrationManager_CreateInstance
 */

__int64 Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run()
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v1);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, (__int64)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v1) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  }
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v1);
}
