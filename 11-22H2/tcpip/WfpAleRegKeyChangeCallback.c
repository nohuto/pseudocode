/*
 * XREFs of WfpAleRegKeyChangeCallback @ 0x1C0162F60
 * Callers:
 *     <none>
 * Callees:
 *     WfpRegOpenKey @ 0x1C00C1EE4 (WfpRegOpenKey.c)
 *     WfpAleReadDynamicRegValues @ 0x1C00C1FBC (WfpAleReadDynamicRegValues.c)
 */

int WfpAleRegKeyChangeCallback()
{
  __int64 v0; // rax
  int v2; // [rsp+40h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  v2 = 0;
  v0 = WfpRegOpenKey(
         &Handle,
         (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters\\Policy\\Options",
         &v2);
  if ( !v0 && v2 )
    LODWORD(v0) = WfpAleReadDynamicRegValues(Handle);
  if ( Handle )
    LODWORD(v0) = ZwClose(Handle);
  return v0;
}
