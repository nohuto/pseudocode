/*
 * XREFs of FatalListEntryError
 * Callers:
 *     CiProcessAddThread
 * Callees:
 *     <none>
 */

void __noreturn FatalListEntryError(PVOID p1, PVOID p2, PVOID p3)
{
  __fastfail(3u);
}
