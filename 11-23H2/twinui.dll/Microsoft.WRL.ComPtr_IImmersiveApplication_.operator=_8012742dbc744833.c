/*
 * XREFs of ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(IUnknown *a1, __int64 *a2)
{
  IUnknownVtbl *v2; // rdi
  __int64 lpVtbl; // [rsp+30h] [rbp+8h] BYREF

  v2 = (IUnknownVtbl *)*a2;
  if ( a1->lpVtbl != (IUnknownVtbl *)*a2 )
  {
    lpVtbl = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&lpVtbl);
    lpVtbl = (__int64)a1->lpVtbl;
    a1->lpVtbl = v2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&lpVtbl);
  }
  return (__int64 *)a1;
}
