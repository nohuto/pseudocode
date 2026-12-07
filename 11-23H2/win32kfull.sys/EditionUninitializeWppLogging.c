/*
 * XREFs of EditionUninitializeWppLogging
 * Callers:
 *     <none>
 * Callees:
 *     WppCleanupKm
 */

void __fastcall EditionUninitializeWppLogging(PDRIVER_OBJECT DrvObj)
{
  if ( gFullLog )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, (RECORDER_LOG)gFullLog);
    gFullLog = 0LL;
  }
  WppCleanupKm(DrvObj);
}
