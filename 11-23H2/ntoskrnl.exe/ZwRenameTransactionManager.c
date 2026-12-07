/*
 * XREFs of ZwRenameTransactionManager
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRenameTransactionManager(PCUNICODE_STRING LogFileName, LPGUID ExistingTransactionManagerGuid)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
