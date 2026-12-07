/*
 * XREFs of ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  }
  return a1;
}
