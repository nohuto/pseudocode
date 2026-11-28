/*
 * XREFs of PciDiagWnfCallback @ 0x1C006CD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDiagWnfCallback(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a2 == WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED || *a2 == WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED )
  {
    _m_prefetchw(&PcipSleepstudyRebuildWorkerStatus);
    if ( !_InterlockedOr(&PcipSleepstudyRebuildWorkerStatus, 0x80000001) )
      ExQueueWorkItem(&PcipSleepstudyRebuildWorkItem, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
