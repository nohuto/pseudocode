/*
 * XREFs of RaidAdapterReleaseResources
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     RaAdapterDeregisterFromIdleDetection
 *     RaFreeRaidResources
 *     RaidAdapterDeleteAsyncCallbacks
 *     RaidAdapterStop
 *     RaidFreeMappingList
 *     RaidPnPPassToMiniPort
 *     StorDeleteIoGateway
 *     StorFreeContiguousIoResources
 *     StorFreeGatewayLockHandleArray
 *     StorpShutdownRegistryWatch
 *     WPP_SF_
 */

void __fastcall RaidAdapterReleaseResources(__int64 a1, _IRP *a2, char a3)
{
  int MinorFunction; // edx
  _IO_WORKITEM *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  unsigned int i; // edi
  unsigned int j; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_QWORD *)(a1 + 336) && (*(_BYTE *)(a1 + 108) & 0x40) != 0 )
  {
    RaidPnPPassToMiniPort(*(_QWORD *)(a1 + 8), MinorFunction, a3, 0LL, 0);
  }
  v5 = *(_IO_WORKITEM **)(a1 + 5600);
  if ( v5 )
  {
    IoFreeWorkItem(v5);
    *(_QWORD *)(a1 + 5600) = 0LL;
  }
  RaAdapterDeregisterFromIdleDetection(a1);
  v6 = *(void **)(a1 + 5304);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'WPaR');
    *(_QWORD *)(a1 + 5304) = 0LL;
  }
  v7 = *(void **)(a1 + 5312);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'POaR');
    *(_QWORD *)(a1 + 5312) = 0LL;
  }
  v8 = *(void **)(a1 + 5624);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'PNaR');
    *(_QWORD *)(a1 + 5624) = 0LL;
  }
  RaidAdapterDeleteAsyncCallbacks(a1);
  Interval.QuadPart = -10000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  RaidAdapterStop(a1);
  for ( i = 0; i < 0x258; ++i )
  {
    if ( !*(_DWORD *)(a1 + 4824) && !*(_DWORD *)(a1 + 4064) )
    {
      break;
    }
    if ( i < 0x32
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
    }
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( i >= 0x258
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 904); ++j )
  {
    RaFreeRaidResources(*(_QWORD *)(a1 + 896) + 320LL * j, *(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 4306));
  }
  *(_DWORD *)(a1 + 904) = 0;
  StorFreeGatewayLockHandleArray(a1);
  StorDeleteIoGateway(a1);
  RaidFreeMappingList((void **)(a1 + 832));
  v11 = *(_QWORD *)(a1 + 6000);
  if ( v11 )
  {
    StorpShutdownRegistryWatch(v11);
    ExFreePoolWithTag(**(PVOID **)(a1 + 6000), 'WRaR');
    ExFreePoolWithTag(*(PVOID *)(a1 + 6000), 'WRaR');
    *(_QWORD *)(a1 + 6000) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
  {
    StorFreeContiguousIoResources(a1, v12);
    *(_DWORD *)(a1 + 128) &= ~2u;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
}
