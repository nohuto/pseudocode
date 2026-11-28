/*
 * XREFs of WfpAleInitializeRegistryConfig @ 0x1C00BB774
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleReadDynamicRegValues @ 0x1C00BB608 (WfpAleReadDynamicRegValues.c)
 *     WfpRegNotifyCreate @ 0x1C00BB654 (WfpRegNotifyCreate.c)
 *     WfpRegGetUint32Value @ 0x1C00BB8E8 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C00BB9B0 (WfpRegOpenKey.c)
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
