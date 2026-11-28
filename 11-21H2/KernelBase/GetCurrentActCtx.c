/*
 * XREFs of GetCurrentActCtx @ 0x180078D70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B8240 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall GetCurrentActCtx(HANDLE *lphActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return GetCurrentActCtxWorker(lphActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
