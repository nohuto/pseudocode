/*
 * XREFs of ZombifyActCtx @ 0x18012C420
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180127C8C (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ZombifyActCtx(HANDLE hActCtx)
{
  if ( IsFindActCtxSectionGuidWorkerPresent() )
    return ZombifyActCtxWorker(hActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
