/*
 * XREFs of ActivateActCtx @ 0x18007A4D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B2FCC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ActivateActCtx(HANDLE hActCtx, ULONG_PTR *lpCookie)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return ActivateActCtxWorker(hActCtx, lpCookie);
  if ( hActCtx )
  {
    BaseSetLastNTError(-1073741822);
    return 0;
  }
  else
  {
    if ( lpCookie )
      *lpCookie = 0LL;
    return 1;
  }
}
