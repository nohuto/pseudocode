/*
 * XREFs of WfpAleInitializeRegistryConfig @ 0x1C00C25C4
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C00C2738 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C00C2814 (WfpRegOpenKey.c)
 *     WfpAleReadDynamicRegValues @ 0x1C00C28EC (WfpAleReadDynamicRegValues.c)
 *     WfpRegNotifyCreate @ 0x1C00C2938 (WfpRegNotifyCreate.c)
 */

__int64 WfpAleInitializeRegistryConfig()
{
  __int64 v0; // rbx
  HANDLE Handle; // [rsp+68h] [rbp+30h] BYREF

  Handle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  if ( v0 )
    WfpReportError(v0, (int)"WfpAleInitializeRegistryConfig");
  return v0;
}
