/*
 * XREFs of ActivateActCtx @ 0x18007A5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

BOOL __stdcall ActivateActCtx(HANDLE hActCtx, ULONG_PTR *lpCookie)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    return ActivateActCtxWorker(hActCtx, lpCookie);
  if ( hActCtx )
  {
    sub_18002BF60(-1073741822);
    return 0;
  }
  else
  {
    if ( lpCookie )
      *lpCookie = 0LL;
    return 1;
  }
}
