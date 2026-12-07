/*
 * XREFs of RtlIsNonEmptyDirectoryReparsePointAllowed
 * Callers:
 *     FsRtlIsNonEmptyDirectoryReparsePointAllowed
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsNonEmptyDirectoryReparsePointAllowed(ULONG ReparseTag)
{
  return (ReparseTag & 0x10000000) != 0 || ReparseTag == -2147483624;
}
