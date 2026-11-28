/*
 * XREFs of WfpRegNotifyCreate @ 0x1C00BB654
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x1C00BB774 (WfpAleInitializeRegistryConfig.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRegOpenKey @ 0x1C00BB9B0 (WfpRegOpenKey.c)
 *     WfpRegNotifyDestroy @ 0x1C016F1E4 (WfpRegNotifyDestroy.c)
 */

__int64 WfpRegNotifyCreate()
{
  __int64 v0; // rdi
  __int64 v2; // [rsp+80h] [rbp+30h]
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  Handle = 0LL;
  v2 = 0LL;
  gAleRegNotifyHandle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  return v0;
}
