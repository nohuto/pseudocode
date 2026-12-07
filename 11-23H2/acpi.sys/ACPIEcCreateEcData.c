/*
 * XREFs of ACPIEcCreateEcData
 * Callers:
 *     ACPIEcInitOpRegionHandler
 *     ACPIEcStartDevice
 * Callees:
 *     <none>
 */

int *ACPIEcCreateEcData()
{
  int *result; // rax
  int *v1; // rbx
  int v2; // eax
  bool v3; // zf

  result = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x388uLL, 'EpcA');
  v1 = result;
  if ( result )
  {
    *((_QWORD *)result + 1) = _InterlockedExchange64(&EcExtensionList, (__int64)result);
    result[17] = 10;
    v2 = result[17];
    v1[16] = 50;
    v3 = (AcpiOverrideAttributes & 0x1000000) == 0;
    *(_WORD *)((char *)v1 + 121) = 0;
    if ( !v3 )
    {
      v2 = 50;
    }
    *((_BYTE *)v1 + 488) = 0;
    v1[17] = v2;
    *((_BYTE *)v1 + 458) = 1;
    *((_BYTE *)v1 + 504) = 0;
    KeQueryPerformanceCounter((PLARGE_INTEGER)v1 + 64);
    *((_QWORD *)v1 + 59) = v1 + 116;
    *((_QWORD *)v1 + 58) = v1 + 116;
    KeInitializeEvent((PRKEVENT)v1 + 4, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v1 + 11);
    KeInitializeTimer((PKTIMER)(v1 + 130));
    KeInitializeDpc((PRKDPC)(v1 + 146), ACPIEcWatchdogDpc, v1);
    return v1;
  }
  return result;
}
