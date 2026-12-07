/*
 * XREFs of ?Disarm@NdisWatchdogState@@QEAAXXZ
 * Callers:
 *     ??1NdisWatchdogState@@QEAA@XZ
 *     ?ndisDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 * Callees:
 *     ?CancelTimer@NdisWatchdogState@@QEAA_NXZ
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

void __fastcall NdisWatchdogState::Disarm(_KEVENT *this)
{
  _KEVENT *v1; // rbx

  v1 = this + 7;
  if ( !KeReadStateEvent(this + 7) && !NdisWatchdogState::CancelTimer((NdisWatchdogState *)this) )
  {
    ndisWaitForKernelObject(v1);
  }
}
