/*
 * XREFs of UserEnableConsoleMode
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 UserEnableConsoleMode()
{
  if ( qword_1C028D908 )
  {
    return qword_1C028D908();
  }
  else
  {
    return 3221225659LL;
  }
}
