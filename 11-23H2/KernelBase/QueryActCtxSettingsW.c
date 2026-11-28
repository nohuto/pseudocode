/*
 * XREFs of QueryActCtxSettingsW @ 0x1800775F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B2FCC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall QueryActCtxSettingsW(
        DWORD dwFlags,
        HANDLE hActCtx,
        PCWSTR settingsNameSpace,
        PCWSTR settingName,
        PWSTR pvBuffer,
        SIZE_T dwBuffer,
        SIZE_T *pdwWrittenOrRequired)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return QueryActCtxSettingsWWorker(
             dwFlags,
             hActCtx,
             settingsNameSpace,
             settingName,
             pvBuffer,
             dwBuffer,
             pdwWrittenOrRequired);
  BaseSetLastNTError(-1073741822);
  return 0;
}
