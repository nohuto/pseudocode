/*
 * XREFs of ZombifyActCtx @ 0x1800F68C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B8240 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ZombifyActCtx(HANDLE hActCtx)
{
  if ( IsFindActCtxSectionGuidWorkerPresent() )
    return ZombifyActCtxWorker(hActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
