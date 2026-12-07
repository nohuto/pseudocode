/*
 * XREFs of FsRtlIsExtentDangling
 * Callers:
 *     <none>
 * Callees:
 *     MiIsExtentDangling
 */

PFN_NUMBER FsRtlIsExtentDangling(PFN_NUMBER StartPage, PFN_NUMBER NumberOfPages, ULONG Flags)
{
  return MiIsExtentDangling(StartPage, NumberOfPages, 0);
}
