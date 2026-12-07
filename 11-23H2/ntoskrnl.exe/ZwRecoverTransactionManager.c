/*
 * XREFs of ZwRecoverTransactionManager
 * Callers:
 *     CmpInitCmRM
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRecoverTransactionManager(HANDLE TransactionManagerHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
