/*
 * XREFs of WfpAleRegKeyChangeCallback @ 0x1C0153F20
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReadDynamicRegValues @ 0x1C00BB608 (WfpAleReadDynamicRegValues.c)
 *     WfpRegOpenKey @ 0x1C00BB9B0 (WfpRegOpenKey.c)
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
