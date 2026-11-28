/*
 * XREFs of PciDevice_WakeTriggered @ 0x1C001CDBC
 * Callers:
 *     PciBus_ConventionalWakeTriggered @ 0x1C0018690 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0019734 (PciBus_RetireChildPowerIrps.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C00269F0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciGetPmeInformation @ 0x1C000CFBC (PciGetPmeInformation.c)
 *     PciBus_DisarmForWake @ 0x1C0018808 (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C001CFD8 (PciDisablePme.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C001D5F4 (WPP_RECORDER_SF_DqD.c)
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  int v9; // edx
  KIRQL v10; // al
  _IRP *v11; // rdi
  KIRQL v12; // bp
  __int64 v13; // rcx
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, (bool *)&v14, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1392));
    v8 = *(_QWORD *)(a1 + 1136);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1392), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 4, 2) == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v9,
          6,
          30,
          (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          a1,
          v14);
      }
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1392));
      v11 = *(_IRP **)(a1 + 1136);
      *(_QWORD *)(a1 + 1136) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1144), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1392), v10);
      if ( *(int *)(a1 + 1096) <= 1 )
        PciDisablePme(a1);
      if ( v14 && (a2 || BYTE1(WPP_MAIN_CB.Queue.Wcb.CurrentIrp)) )
        PoSetSystemWake(v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1392));
      if ( (*(_DWORD *)(a1 + 1408) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 7);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1392), v12);
      v13 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v13 + 144) )
        PciBus_DisarmForWake(v13);
      v11->IoStatus.Status = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
