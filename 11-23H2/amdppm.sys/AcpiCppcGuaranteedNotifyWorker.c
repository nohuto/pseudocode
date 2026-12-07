/*
 * XREFs of AcpiCppcGuaranteedNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     CpcGuaranteedNotifyWorker
 */

NTSTATUS __fastcall AcpiCppcGuaranteedNotifyWorker(__int64 a1, _IO_WORKITEM *a2)
{
  return CpcGuaranteedNotifyWorker(a1, a2, "Notify 0x83");
}
