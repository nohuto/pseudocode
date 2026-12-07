/*
 * XREFs of LdrSetDefaultDllDirectories
 * Callers:
 *     LdrpInitializePolicy
 * Callees:
 *     <none>
 */

NTSTATUS LdrSetDefaultDllDirectories(ULONG DirectoryFlags)
{
  if ( !DirectoryFlags || ((~((LdrpPolicyBits & 4 | 0x7A) << 8) | 0x100) & DirectoryFlags) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LdrpDefaultDllDirectories = DirectoryFlags;
  return 0;
}
