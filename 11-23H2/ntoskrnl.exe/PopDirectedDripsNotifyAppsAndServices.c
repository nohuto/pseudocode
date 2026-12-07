/*
 * XREFs of PopDirectedDripsNotifyAppsAndServices
 * Callers:
 *     PopDirectedDripsEngage
 *     PopDirectedDripsNotify
 * Callees:
 *     MiLockPagableImageSection
 *     MmUnlockPagableImageSection
 *     PoBlockConsoleSwitch
 *     PopDiagTraceDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopDispatchStateCallout
 */

char __fastcall PopDirectedDripsNotifyAppsAndServices(__int64 a1, _DWORD *a2, unsigned __int8 a3)
{
  int v7; // [rsp+50h] [rbp+18h] BYREF

  _InterlockedOr((volatile signed __int32 *)a1, 0);
  if ( a3 )
  {
    MiLockPagableImageSection((ULONG_PTR)ExPageLockHandle, 1uLL);
    a2[12] = *a2;
    a2[10] = 2;
    a2[11] = 5;
    a2[14] = 21;
    a2[8] = PoBlockConsoleSwitch(a2 + 9);
    PopDirectedDripsSendSuspendResumeNotification(1, 1);
    PopDirectedDripsSendSuspendResumeNotification(0, 1);
    _InterlockedOr((volatile signed __int32 *)a1, 8u);
    *(_DWORD *)(a1 + 116) = 0;
  }
  else
  {
    PopDirectedDripsSendSuspendResumeNotification(0, 0);
    PopDirectedDripsSendSuspendResumeNotification(1, 0);
    v7 = a2[8];
    a2[13] = 7;
    PopDispatchStateCallout(a2 + 9, (__int64)&v7);
    MmUnlockPagableImageSection(ExPageLockHandle);
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFFF7);
  }
  return PopDiagTraceDirectedDripsNotifyAppsAndServices(a3, 0LL, 0LL);
}
