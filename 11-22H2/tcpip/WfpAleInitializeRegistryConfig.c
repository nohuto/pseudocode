/*
 * XREFs of WfpAleInitializeRegistryConfig @ 0x1C00C1C94
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C00C1E08 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C00C1EE4 (WfpRegOpenKey.c)
 *     WfpAleReadDynamicRegValues @ 0x1C00C1FBC (WfpAleReadDynamicRegValues.c)
 *     WfpRegNotifyCreate @ 0x1C00C2008 (WfpRegNotifyCreate.c)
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
