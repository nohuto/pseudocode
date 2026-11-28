/*
 * XREFs of PciFindDeviceByLocation @ 0x1C00278BC
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017294 (PciEarlyRestoreSkipAllowed.c)
 *     PciAssignSlotResources @ 0x1C0072F80 (PciAssignSlotResources.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C000B7E4 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceByLocation(int a1, unsigned __int8 a2, char a3)
{
  _QWORD *v6; // rdx
  __int64 BusInSegment; // rdi
  __int64 i; // rsi
  int v9; // ecx

  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  }
  v6 = PciSegmentList;
  BusInSegment = 0LL;
  while ( v6 )
  {
    BusInSegment = v6[2];
    if ( BusInSegment )
    {
      while ( *(_DWORD *)(BusInSegment + 292) != a1 )
      {
        BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
        if ( !BusInSegment )
          goto LABEL_7;
      }
      break;
    }
LABEL_7:
    v6 = (_QWORD *)*v6;
  }
  if ( !a3 )
  {
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( !BusInSegment )
    return 0LL;
  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(BusInSegment + 168), Executive, 0, 0, 0LL);
  }
  for ( i = *(_QWORD *)(BusInSegment + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v9 = *(_DWORD *)(i + 32);
    if ( (v9 & 0x1F) == (a2 & 0x1F) && ((a2 ^ (unsigned __int8)v9) & 0xE0) == 0 )
      break;
  }
  if ( !a3 )
  {
    KeSetEvent((PRKEVENT)(BusInSegment + 168), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( i )
    return i;
  else
    return 0LL;
}
