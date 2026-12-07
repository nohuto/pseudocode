/*
 * XREFs of FsRtlOplockKeysEqual
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpOplockKeysEqual
 */

BOOLEAN __stdcall FsRtlOplockKeysEqual(PFILE_OBJECT Fo1, PFILE_OBJECT Fo2)
{
  return FsRtlpOplockKeysEqual(Fo1, Fo2, 0);
}
