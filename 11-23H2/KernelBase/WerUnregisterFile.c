/*
 * XREFs of WerUnregisterFile @ 0x180088900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterFile(PCWSTR pwzFilePath)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  return WerpUnregisterFile((wchar_t *)pwzFilePath, v1, v2);
}
