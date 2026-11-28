/*
 * XREFs of WfpAleReadDynamicRegValues @ 0x1C00C1FBC
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x1C00C1C94 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x1C0162F60 (WfpAleRegKeyChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C00C1E08 (WfpRegGetUint32Value.c)
 */

__int64 __fastcall WfpAleReadDynamicRegValues(void *a1)
{
  __int64 Uint32Value; // rax
  __int64 v2; // rbx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  Uint32Value = WfpRegGetUint32Value(a1, (const WCHAR *)L"LocalAddrRedirect", &v5, &v4);
  v2 = Uint32Value;
  if ( Uint32Value )
  {
    WfpReportError(Uint32Value, (int)"WfpAleReadDynamicRegValues");
  }
  else if ( v4 )
  {
    gAleLocalAddrRedirectEnabled = v5;
  }
  return v2;
}
