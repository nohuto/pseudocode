/*
 * XREFs of BasepOemStringToUnicodeSize @ 0x180170B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepOemStringToUnicodeSize(PCOEM_STRING OemString)
{
  return RtlxOemStringToUnicodeSize(OemString);
}
