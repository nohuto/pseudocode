/*
 * XREFs of ?UninitializeBaseWppLog@@YAXXZ
 * Callers:
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     <none>
 */

void UninitializeBaseWppLog(void)
{
  RECORDER_LOG v0; // rdx

  v0 = (RECORDER_LOG)gBaseLog;
  if ( gBaseLog )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, (RECORDER_LOG)gBaseLog);
    v0 = 0LL;
    gBaseLog = 0LL;
  }
  if ( gRimLog )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v0);
    gRimLog = 0LL;
  }
}
