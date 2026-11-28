/*
 * XREFs of CreateActCtxW @ 0x1800FC380
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180127C8C (IsFindActCtxSectionGuidWorkerPresent.c)
 */

HANDLE __stdcall CreateActCtxW(PCACTCTXW pActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return (HANDLE)CreateActCtxWWorker(pActCtx);
  BaseSetLastNTError(-1073741822);
  return (HANDLE)-1LL;
}
