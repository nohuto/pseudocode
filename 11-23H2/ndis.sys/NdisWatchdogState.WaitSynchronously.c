/*
 * XREFs of ?WaitSynchronously@NdisWatchdogState@@QEAAXPEAU_KEVENT@@@Z
 * Callers:
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ndisWaitForExternalDriver
 */

void __fastcall NdisWatchdogState::WaitSynchronously(NdisWatchdogState *this, struct _KEVENT *a2)
{
  if ( !*((_BYTE *)this + 264) )
  {
    if ( ndisWaitForExternalDriver(
           a2,
           (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)this + 28)) / 0x2710uLL) < *((_DWORD *)this + 51)
         ? *((_DWORD *)this + 51)
         - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)this + 28)) / 0x2710uLL
         : 0,
           *((_DWORD *)this + 48),
           (ULONG_PTR)this + 200,
           *((_DWORD *)this + 41)) )
    {
      return;
    }
    *((_BYTE *)this + 264) = 1;
  }
  ndisWaitForKernelObject(a2);
}
