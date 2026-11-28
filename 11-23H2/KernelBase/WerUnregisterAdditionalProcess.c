/*
 * XREFs of WerUnregisterAdditionalProcess @ 0x180124740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterAdditionalProcess(DWORD processId)
{
  return WerpUnregisterDumpCollection(processId);
}
