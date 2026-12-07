/*
 * XREFs of DpiGetPnpRegistryKeyName
 * Callers:
 *     ?ReadPhysicalAdapterConfiguration@VIDMM_GLOBAL@@IEAAXI@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DpiGetPnpRegistryKeyName(ADAPTER_DISPLAY *a1)
{
  return DxgCoreInterface[2](a1, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)2);
}
