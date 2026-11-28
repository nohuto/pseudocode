/*
 * XREFs of PciSetConsoleState @ 0x1C005AE60
 * Callers:
 *     PciConsoleLockCallback @ 0x1C005AE40 (PciConsoleLockCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C000B7E4 (PciNextBusInSegment.c)
 *     PciBusAffectedByConsoleLock @ 0x1C000B81C (PciBusAffectedByConsoleLock.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C001BD54 (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006A278 (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != PciConsoleState )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    v2 = PciSegmentList;
    PciConsoleState = a1;
    while ( v2 )
    {
      for ( i = v2[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( PciBusAffectedByConsoleLock(i) )
        {
          LOBYTE(v5) = PciBusShouldBeDisabledByConsoleLock(v4);
          v6 = v5;
          PciSetBusDisabledByConsoleLock(v7, v5);
          if ( !v6 )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 280), BusRelations);
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
  }
}
