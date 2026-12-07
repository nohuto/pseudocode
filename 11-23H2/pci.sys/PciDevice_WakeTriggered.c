/*
 * XREFs of PciDevice_WakeTriggered
 * Callers:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     PciBus_ConventionalWakeTriggered
 *     PciBus_RetireChildPowerIrps
 * Callees:
 *     PciBus_DisarmForWake
 *     PciBus_PowerReference
 *     PciDisablePme
 *     PciGetPmeInformation
 *     WPP_RECORDER_SF_DqD
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  __int64 v9; // rdx
  KIRQL v10; // al
  _IRP *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  KIRQL v14; // bp
  __int64 v15; // rcx
  bool v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, &v16, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1392));
    v8 = *(_QWORD *)(a1 + 1136);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
    {
      v6 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1392), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 4, 2) == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DqD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
          v9,
          6u,
          0x1Eu,
          (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          a1,
          v16);
      }
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1392));
      v11 = *(_IRP **)(a1 + 1136);
      *(_QWORD *)(a1 + 1136) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1144), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1392), v10);
      if ( *(int *)(a1 + 1096) <= 1 )
      {
        PciDisablePme(a1, v12, v13);
      }
      if ( v16 && (a2 || PciSystemPowerStateTransitionActive) )
      {
        PoSetSystemWake(v11);
      }
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1392));
      if ( (*(_DWORD *)(a1 + 1408) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 7);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1392), v14);
      v15 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v15 + 144) )
      {
        PciBus_DisarmForWake(v15);
      }
      v11->IoStatus.Status = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
