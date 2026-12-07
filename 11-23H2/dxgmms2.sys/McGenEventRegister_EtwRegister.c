/*
 * XREFs of McGenEventRegister_EtwRegister
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !DxgkControlGuid_Context )
  {
    return EtwRegister(
             &DxgkControlGuid,
             (PETWENABLECALLBACK)McGenControlCallbackV2,
             &DxgkControlGuid_Context,
             &DxgkControlGuid_Context);
  }
  return result;
}
