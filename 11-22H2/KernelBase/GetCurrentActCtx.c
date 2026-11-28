/*
 * XREFs of GetCurrentActCtx @ 0x18007D6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

BOOL __stdcall GetCurrentActCtx(HANDLE *lphActCtx)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    return GetCurrentActCtxWorker(lphActCtx);
  sub_18002BF60(-1073741822);
  return 0;
}
