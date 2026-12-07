/*
 * XREFs of ?ImmersiveLauncherWNFCallback@CImmersiveMode@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b9e009682738098b72449fb04d8aa113___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMode::ImmersiveLauncherWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = CallbackContext;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  v8 = CallbackContext;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  Windows::Internal::ComTaskPool::QueueTask__lambda_b9e009682738098b72449fb04d8aa113___(
    v6,
    v5,
    CallbackContext[92],
    &v8);
  if ( v8 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)CallbackContext + 16LL))(CallbackContext);
  return 0LL;
}
