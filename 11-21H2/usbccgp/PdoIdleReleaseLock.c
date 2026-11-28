/*
 * XREFs of PdoIdleReleaseLock @ 0x1C0007180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PdoIdleReleaseLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)Csq[1].CsqCompleteCanceledIrp + 87, Irql);
}
