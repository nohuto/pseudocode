/*
 * XREFs of CreateActCtxW @ 0x180083C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

HANDLE __stdcall CreateActCtxW(PCACTCTXW pActCtx)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    return (HANDLE)CreateActCtxWWorker(pActCtx);
  sub_18002BF60(-1073741822);
  return (HANDLE)-1LL;
}
