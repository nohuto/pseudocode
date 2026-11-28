/*
 * XREFs of ReleaseActCtx @ 0x1800752F0
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B8240 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall ReleaseActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    ReleaseActCtxWorker(hActCtx);
}
