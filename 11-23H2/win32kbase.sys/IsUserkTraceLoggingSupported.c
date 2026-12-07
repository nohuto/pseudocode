/*
 * XREFs of IsUserkTraceLoggingSupported
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsUserkTraceLoggingSupported()
{
  if ( qword_1C028E1B0 )
  {
    return qword_1C028E1B0();
  }
  else
  {
    return 3221225659LL;
  }
}
