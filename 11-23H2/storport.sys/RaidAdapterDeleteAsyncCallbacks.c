/*
 * XREFs of RaidAdapterDeleteAsyncCallbacks
 * Callers:
 *     RaidAdapterReleaseResources
 *     RaidAdapterStopDeviceIrp
 * Callees:
 *     RaidAdapterCancelPauseTimer
 *     RaidAdapterDisConnectMSIInterrupt
 *     RaidAdapterDisConnectNonMSIInterrupt
 */

void __fastcall RaidAdapterDeleteAsyncCallbacks(__int64 a1)
{
  KIRQL v2; // bl
  void *v3; // rcx
  unsigned int i; // ebx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  char v8; // al

  KeCancelTimer((PKTIMER)(a1 + 1520));
  if ( *(_DWORD *)(a1 + 5464) )
  {
    KeCancelTimer((PKTIMER)(a1 + 5328));
  }
  v2 = KfRaiseIrql(2u);
  RaidAdapterCancelPauseTimer(a1, (_KTIMER *)(a1 + 1712));
  RaidAdapterCancelPauseTimer(a1, (_KTIMER *)(a1 + 4072));
  KeLowerIrql(v2);
  if ( *(_DWORD *)(a1 + 904) > 1u )
  {
    KeCancelTimer((PKTIMER)(a1 + 5704));
  }
  KeFlushQueuedDpcs();
  if ( *(_BYTE *)(a1 + 4305) )
  {
    RaidAdapterDisConnectMSIInterrupt(a1);
    *(_BYTE *)(a1 + 4305) = 0;
    *(_QWORD *)(a1 + 4288) = 0LL;
  }
  else if ( *(_QWORD *)(a1 + 728) )
  {
    RaidAdapterDisConnectNonMSIInterrupt(a1);
  }
  v3 = *(void **)(a1 + 4904);
  if ( v3 )
  {
    PoUnregisterPowerSettingCallback(v3);
    *(_QWORD *)(a1 + 4904) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 4920) )
  {
    PoUnregisterCoalescingCallback();
    *(_QWORD *)(a1 + 4920) = 0LL;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 4736); ++i )
  {
    PoUnregisterPowerSettingCallback(*(PVOID *)(*(_QWORD *)(a1 + 4752) + 8LL * i));
  }
  v5 = *(void **)(a1 + 4744);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'EAaR');
    *(_DWORD *)(a1 + 4736) = 0;
    *(_QWORD *)(a1 + 4744) = 0LL;
    *(_QWORD *)(a1 + 4752) = 0LL;
  }
  v6 = *(void **)(a1 + 4928);
  if ( v6 )
  {
    PoUnregisterPowerSettingCallback(v6);
    *(_QWORD *)(a1 + 4928) = 0LL;
  }
  v7 = *(void **)(a1 + 5992);
  if ( v7 )
  {
    PoUnregisterPowerSettingCallback(v7);
    *(_QWORD *)(a1 + 5992) = 0LL;
  }
  v8 = *(_BYTE *)(a1 + 108);
  if ( (v8 & 0x10) != 0 )
  {
    *(_BYTE *)(a1 + 108) = v8 & 0xEF;
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 4936), 0);
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 4936));
  }
}
