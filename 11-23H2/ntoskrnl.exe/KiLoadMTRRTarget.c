/*
 * XREFs of KiLoadMTRRTarget
 * Callers:
 *     <none>
 * Callees:
 *     KeLoadMTRR
 */

ULONG_PTR __fastcall KiLoadMTRRTarget(__int64 Argument)
{
  KeLoadMTRR(Argument);
  return 0LL;
}
