/*
 * XREFs of PciLegacyDeviceInterface_GetLegacyDevice
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLegacyDeviceInterface_GetLegacyDevice(
        _KEVENT *a1,
        int a2,
        int a3,
        unsigned __int8 a4,
        _LIST_ENTRY **a5)
{
  unsigned int v7; // ebx
  _LIST_ENTRY *Flink; // rcx
  int v9; // edx

  v7 = -1073741823;
  if ( a2 == 5 && a1[12].Header.SignalState == a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&a1[7], Executive, 0, 0, 0LL);
    Flink = a1[6].Header.WaitListHead.Flink;
    if ( Flink )
    {
      while ( 1 )
      {
        v9 = (int)Flink[2].Flink;
        if ( (v9 & 0x1F) == (a4 & 0x1F) && ((a4 ^ (unsigned __int8)v9) & 0xE0) == 0 )
        {
          break;
        }
        Flink = Flink[9].Blink;
        if ( !Flink )
        {
          goto LABEL_10;
        }
      }
      if ( !HIDWORD(Flink->Flink) )
      {
        *a5 = Flink[8].Flink;
        ObfReferenceObject(Flink[8].Flink);
        v7 = 0;
      }
    }
LABEL_10:
    KeSetEvent(a1 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v7;
}
