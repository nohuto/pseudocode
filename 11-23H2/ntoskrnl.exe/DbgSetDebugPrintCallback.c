/*
 * XREFs of DbgSetDebugPrintCallback
 * Callers:
 *     EtwpDisableKernelTrace
 *     EtwpEnableKernelTrace
 * Callees:
 *     DbgpInsertDebugPrintCallback
 *     DbgpRemoveDebugPrintCallback
 */

NTSTATUS __stdcall DbgSetDebugPrintCallback(PDEBUG_PRINT_CALLBACK DebugPrintCallback, BOOLEAN Enable)
{
  if ( !DebugPrintCallback )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Enable == 1 )
  {
    return DbgpInsertDebugPrintCallback((unsigned __int64)DebugPrintCallback);
  }
  return DbgpRemoveDebugPrintCallback(DebugPrintCallback);
}
