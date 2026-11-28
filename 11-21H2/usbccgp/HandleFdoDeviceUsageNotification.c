/*
 * XREFs of HandleFdoDeviceUsageNotification @ 0x1C002BF24
 * Callers:
 *     DispatchFdoPnp @ 0x1C0022C60 (DispatchFdoPnp.c)
 * Callees:
 *     WaitForSignal @ 0x1C0023420 (WaitForSignal.c)
 *     TerminateIdleTimer @ 0x1C002C4D0 (TerminateIdleTimer.c)
 */

__int64 __fastcall HandleFdoDeviceUsageNotification(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  unsigned int Options; // esi
  __int64 v5; // r8
  int v6; // edx
  unsigned int v7; // edx

  v3 = 0;
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(a1 + 40), a2) )
  {
    if ( Options - 1 <= 2 )
    {
      v5 = *(_QWORD *)(a1 + 32);
      v6 = *(_DWORD *)(v5 + 48);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 48LL) & 0x2000) != 0 )
        v7 = v6 | 0x2000;
      else
        v7 = v6 & 0xFFFFDFFF;
      *(_DWORD *)(v5 + 48) = v7;
    }
    if ( RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") < 0 && !*(_BYTE *)(a1 + 1376) )
    {
      *(_BYTE *)(a1 + 1376) = 1;
      TerminateIdleTimer(a1);
      KeFlushQueuedDpcs();
      WaitForSignal((PVOID)(a1 + 768), "noIdleDpcPendingEvent (wait for DPC to complete)", *(_QWORD *)(a1 + 1368));
      WaitForSignal(
        (PVOID)(a1 + 872),
        "idleCallbackBusyEvent (waiting for IdleCallback to run to completion)",
        *(_QWORD *)(a1 + 1368));
      WaitForSignal((PVOID)(a1 + 960), "idleCompleteEvent", *(_QWORD *)(a1 + 1368));
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v3;
}
