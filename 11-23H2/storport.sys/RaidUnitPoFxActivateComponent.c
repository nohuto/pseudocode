/*
 * XREFs of RaidUnitPoFxActivateComponent
 * Callers:
 *     RaidPnPPassToMiniPort
 *     RaidUnitMaintenanceTime
 *     RaidUnitPoFxActivateComponentFromMiniport
 *     RaidUnitStartDeviceBusy
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitScsiMiniportIoctl
 *     RaUnitStoragePowerActive
 *     RaWmiPassToMiniPort
 *     StorPortUnitPoFxWaitWakeCompletion
 * Callees:
 *     RaidAdapterPoFxActivateComponent
 *     RaidUnitCheckAndAcquirePoFx
 */

char __fastcall RaidUnitPoFxActivateComponent(__int64 a1, ULONG a2, ULONG a3, _BYTE *a4)
{
  __int64 v4; // r14
  ULONG v6; // ebp
  char v9; // si
  __int64 v11; // rcx

  v4 = *(_QWORD *)(a1 + 24);
  v6 = a3;
  v9 = 1;
  if ( a4 )
  {
    *a4 &= 0xFCu;
  }
  if ( *(_QWORD *)(v4 + 4896) )
  {
    v9 = RaidAdapterPoFxActivateComponent(v4, 0, a3);
    if ( a4 )
    {
      *a4 |= 2u;
    }
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( (*(_BYTE *)(v4 + 108) & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2088));
      if ( (*(_BYTE *)(v4 + 108) & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2096));
      }
    }
    v11 = *(_QWORD *)(a1 + 1792);
    if ( (*(_DWORD *)(v11 + 148) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      v11 = *(_QWORD *)(a1 + 1792);
    }
    if ( *(_DWORD *)(a1 + 972) && (v6 & 1) != 0 )
    {
      v6 |= 4u;
    }
    PoFxActivateComponent(*(POHANDLE *)v11, a2, v6);
    v9 = (*(_DWORD *)(*(_QWORD *)(a1 + 1792) + 32LL) & 2) != 0;
    if ( a4 )
    {
      *a4 |= 1u;
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
  return v9;
}
