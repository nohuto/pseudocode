/*
 * XREFs of TmRollbackEnlistment
 * Callers:
 *     CmpAbortRollbackPacket
 *     CmpRollbackTransactionArray
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall TmRollbackEnlistment(PKENLISTMENT Enlistment, PLARGE_INTEGER TmVirtualClock)
{
  return __imp_TmRollbackEnlistment(Enlistment, TmVirtualClock);
}
