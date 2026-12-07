/*
 * XREFs of ZwLoadKey2
 * Callers:
 *     BiLoadHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadKey2(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
