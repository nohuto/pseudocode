/*
 * XREFs of WerUnregisterAdditionalProcess @ 0x18012C780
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
