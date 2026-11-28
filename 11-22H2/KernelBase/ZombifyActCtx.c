/*
 * XREFs of ZombifyActCtx @ 0x18012BA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

BOOL __stdcall ZombifyActCtx(HANDLE hActCtx)
{
  if ( sub_1800B30DC() )
    return ZombifyActCtxWorker(hActCtx);
  sub_18002BF60(-1073741822);
  return 0;
}
