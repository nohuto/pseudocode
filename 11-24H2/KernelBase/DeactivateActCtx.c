/*
 * XREFs of DeactivateActCtx @ 0x1800DD360
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180127C8C (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall DeactivateActCtx(DWORD dwFlags, ULONG_PTR ulCookie)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return DeactivateActCtxWorker(dwFlags, ulCookie);
  else
    return 1;
}
