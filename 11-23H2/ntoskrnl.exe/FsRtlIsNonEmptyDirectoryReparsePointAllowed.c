/*
 * XREFs of FsRtlIsNonEmptyDirectoryReparsePointAllowed
 * Callers:
 *     <none>
 * Callees:
 *     RtlIsNonEmptyDirectoryReparsePointAllowed
 */

BOOLEAN FsRtlIsNonEmptyDirectoryReparsePointAllowed(ULONG ReparseTag)
{
  return RtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag);
}
