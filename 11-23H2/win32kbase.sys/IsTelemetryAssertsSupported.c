/*
 * XREFs of IsTelemetryAssertsSupported
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsTelemetryAssertsSupported()
{
  if ( qword_1C028E1C8 )
  {
    return qword_1C028E1C8();
  }
  else
  {
    return 3221225659LL;
  }
}
