/*
 * XREFs of GetExplicitEntriesFromAclW @ 0x180152620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetExplicitEntriesFromAclW(
        PACL pacl,
        PULONG pcCountOfExplicitEntries,
        PEXPLICIT_ACCESS_W *pListOfExplicitEntries)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
