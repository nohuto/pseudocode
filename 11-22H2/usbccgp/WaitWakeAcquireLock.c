/*
 * XREFs of WaitWakeAcquireLock @ 0x1C0007210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitWakeAcquireLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Csq[3].CsqInsertIrp + 50);
}
