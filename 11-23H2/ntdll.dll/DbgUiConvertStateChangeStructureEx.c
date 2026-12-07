/*
 * XREFs of DbgUiConvertStateChangeStructureEx
 * Callers:
 *     <none>
 * Callees:
 *     DbgUiConvertStateChangeStructureWorker
 */

NTSTATUS DbgUiConvertStateChangeStructureEx(PDBGUI_WAIT_STATE_CHANGE StateChange, LPDEBUG_EVENT DebugEvent)
{
  return DbgUiConvertStateChangeStructureWorker((__int64)StateChange, (__int64)DebugEvent, 1);
}
