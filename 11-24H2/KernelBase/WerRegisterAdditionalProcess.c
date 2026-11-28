/*
 * XREFs of WerRegisterAdditionalProcess @ 0x18012C740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterAdditionalProcess(DWORD processId, DWORD captureExtraInfoForThreadId)
{
  return WerpRegisterDumpCollection(processId, captureExtraInfoForThreadId);
}
