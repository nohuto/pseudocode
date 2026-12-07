/*
 * XREFs of ACPIWaitWakeEnableOnPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIWakeEnableDisablePciDevice
 */

void __fastcall ACPIWaitWakeEnableOnPowerUp(__int64 a1, __int64 a2, int a3)
{
  KIRQL v5; // al
  char *v6; // rbx
  KIRQL v7; // si

  (*(void (__fastcall **)(__int64, _QWORD))(a2 + 8))(a1, *(_QWORD *)a2);
  if ( a3 >= 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    v6 = *(char **)AcpiPowerWaitWakeList;
    v7 = v5;
    while ( v6 != AcpiPowerWaitWakeList )
    {
      if ( *((_QWORD *)v6 + 5) == a1 )
      {
        ACPIWakeEnableDisablePciDevice(a1, 1);
      }
      v6 = *(char **)v6;
    }
    KeReleaseSpinLock(&AcpiPowerLock, v7);
  }
}
