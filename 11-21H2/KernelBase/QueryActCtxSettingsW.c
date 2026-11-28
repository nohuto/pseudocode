/*
 * XREFs of QueryActCtxSettingsW @ 0x180074440
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B8240 (IsFindActCtxSectionGuidWorkerPresent.c)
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
