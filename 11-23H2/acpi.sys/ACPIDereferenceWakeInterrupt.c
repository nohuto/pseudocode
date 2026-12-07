/*
 * XREFs of ACPIDereferenceWakeInterrupt
 * Callers:
 *     ACPIAssociateWakeInterrupt
 *     ACPIDisconnectWakeInterrupt
 * Callees:
 *     <none>
 */

void __fastcall ACPIDereferenceWakeInterrupt(__int64 *a1)
{
  KIRQL v2; // al
  __int64 v3; // rdi
  KIRQL v4; // si
  bool v5; // zf
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&Parameters.Version = 0LL;
  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v3 = *a1;
  v4 = v2;
  *a1 = 0LL;
  v5 = (*(_DWORD *)(v3 + 88))-- == 1;
  if ( v5 && *(_DWORD *)(v3 + 56) == 3 )
  {
    Parameters.Version = 1;
    Parameters.ConnectionContext.Generic = *(PVOID *)(v3 + 48);
    IoReportInterruptInactive(&Parameters);
    *(_DWORD *)(v3 + 56) = 4;
  }
  KeReleaseSpinLock(&AcpiPowerLock, v4);
}
