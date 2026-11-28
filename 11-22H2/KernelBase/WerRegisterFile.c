/*
 * XREFs of WerRegisterFile @ 0x180064D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterFile(PCWSTR pwzFile, WER_REGISTER_FILE_TYPE regFileType, DWORD dwFlags)
{
  return WerRegisterFile_0(pwzFile, regFileType, dwFlags);
}
