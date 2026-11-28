/*
 * XREFs of CreateActCtxW @ 0x180083B20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B2FCC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

HANDLE __stdcall CreateActCtxW(PCACTCTXW pActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return (HANDLE)CreateActCtxWWorker(pActCtx);
  BaseSetLastNTError(-1073741822);
  return (HANDLE)-1LL;
}
