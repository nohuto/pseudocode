/*
 * XREFs of ZwSetCachedSigningLevel
 * Callers:
 *     SPCallServerHandleFileIntegrityUpdate
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetCachedSigningLevel(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
