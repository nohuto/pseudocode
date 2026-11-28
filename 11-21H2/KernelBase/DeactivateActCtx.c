/*
 * XREFs of DeactivateActCtx @ 0x1800724C0
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B8240 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall DeactivateActCtx(DWORD dwFlags, ULONG_PTR ulCookie)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return DeactivateActCtxWorker(dwFlags, ulCookie);
  else
    return 1;
}
