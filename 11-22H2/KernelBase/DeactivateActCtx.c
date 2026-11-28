/*
 * XREFs of DeactivateActCtx @ 0x18007A7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

BOOL __stdcall DeactivateActCtx(DWORD dwFlags, ULONG_PTR ulCookie)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    return DeactivateActCtxWorker(dwFlags, ulCookie);
  else
    return 1;
}
