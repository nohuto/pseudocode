/*
 * XREFs of PciFindDeviceByLocation @ 0x1C002AC94
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C0016300 (PciEarlyRestoreSkipAllowed.c)
 *     PciAssignSlotResources @ 0x1C0077C50 (PciAssignSlotResources.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceByLocation(int a1, unsigned __int8 a2, char a3)
{
  _QWORD *v6; // rdx
  __int64 BusInSegment; // rdi
  struct _KEVENT *v8; // rbp
  __int64 i; // rdi
  int v10; // ecx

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
  v8 = (struct _KEVENT *)(BusInSegment + 168);
  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(BusInSegment + 168), Executive, 0, 0, 0LL);
  }
  for ( i = *(_QWORD *)(BusInSegment + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v10 = *(_DWORD *)(i + 32);
    if ( (v10 & 0x1F) == (a2 & 0x1F) && ((a2 ^ (unsigned __int8)v10) & 0xE0) == 0 )
      break;
  }
  if ( !a3 )
  {
    KeSetEvent(v8, 0, 0);
    KeLeaveCriticalRegion();
  }
  return i;
}
