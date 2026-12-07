/*
 * XREFs of ZwOpenTransaction
 * Callers:
 *     CmpRmUnDoPhase
 *     DifZwOpenTransactionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenTransaction(
        PHANDLE TransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        LPGUID Uow,
        HANDLE TmHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
