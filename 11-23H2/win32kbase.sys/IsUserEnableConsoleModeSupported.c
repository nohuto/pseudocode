/*
 * XREFs of IsUserEnableConsoleModeSupported
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsUserEnableConsoleModeSupported()
{
  if ( qword_1C028D900 )
  {
    return qword_1C028D900();
  }
  else
  {
    return 3221225659LL;
  }
}
