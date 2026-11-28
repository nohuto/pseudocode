/*
 * XREFs of AreThereVisibleShutdownScriptsInternal @ 0x18012AB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall AreThereVisibleShutdownScriptsInternal(__int64 a1)
{
  if ( sub_1800B33EC() )
    return AreThereVisibleShutdownScriptsInternalWorker(a1);
  sub_18002BF60(-1073741822);
  return 127LL;
}
