/*
 * XREFs of PciFindDeviceInTree @ 0x1C0047444
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C000B7E4 (PciNextBusInSegment.c)
 */

void __fastcall PciFindDeviceInTree(__int64 a1, __int64 *a2, _DWORD *a3, _QWORD *a4)
{
  int v8; // ebp
  _QWORD *i; // rdi
  __int64 j; // rbx
  __int64 k; // rcx

  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0;
  v8 = -1073741823;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_QWORD *)(k + 128) == a1 )
        {
          v8 = 0;
          *a3 = *(_DWORD *)(k + 32);
          *a2 = j;
          *a4 = k;
          break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      if ( v8 >= 0 )
        break;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
