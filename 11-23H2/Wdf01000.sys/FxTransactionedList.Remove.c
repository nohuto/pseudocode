/*
 * XREFs of ?Remove@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAUFxTransactionedEntry@@@Z
 * Callers:
 *     ?RemoveChildList@FxPkgPnp@@QEAAXPEAVFxChildList@@@Z
 *     ?RemoveDmaEnabler@FxPkgPnp@@QEAAXPEAVFxDmaEnabler@@@Z
 *     ?RemoveIoTarget@FxDevice@@UEAAXPEAVFxIoTarget@@@Z
 * Callees:
 *     ?RemoveLocked@FxTransactionedList@@IEAAEPEAUFxTransactionedEntry@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxTransactionedList::Remove(
        FxTransactionedList *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FxTransactionedEntry *Entry)
{
  __int64 v6; // r8
  unsigned __int8 v7; // bl
  __int64 v8; // r8
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  irql = 0;
  this->AcquireLock(this, FxDriverGlobals, &irql);
  v7 = FxTransactionedList::RemoveLocked(this, Entry, v6);
  LOBYTE(v8) = irql;
  this->ReleaseLock(this, FxDriverGlobals, v8);
  if ( v7 )
  {
    if ( this->m_DeleteOnRemove )
    {
      Entry->m_TransactionedObject->DeleteObject(Entry->m_TransactionedObject);
    }
  }
}
