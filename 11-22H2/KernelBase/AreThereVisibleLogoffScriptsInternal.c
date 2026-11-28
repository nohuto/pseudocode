/*
 * XREFs of AreThereVisibleLogoffScriptsInternal @ 0x18012AAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall AreThereVisibleLogoffScriptsInternal(__int64 a1)
{
  if ( sub_1800B33EC() )
    return AreThereVisibleLogoffScriptsInternalWorker(a1);
  sub_18002BF60(-1073741822);
  return 127LL;
}
