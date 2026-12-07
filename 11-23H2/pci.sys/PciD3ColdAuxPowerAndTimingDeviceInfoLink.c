/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoLink
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor
 * Callees:
 *     <none>
 */

void __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoLink(__int64 a1)
{
  _KEVENT *v1; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v4; // rax

  v1 = *(_KEVENT **)(a1 + 1608);
  if ( v1 )
  {
    KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(a1 + 1592) )
    {
      Flink = v1[2].Header.WaitListHead.Flink;
      v4 = (_LIST_ENTRY *)(a1 + 1544);
      if ( (_KEVENT *)Flink->Flink != &v1[2] )
      {
        __fastfail(3u);
      }
      v4->Flink = (_LIST_ENTRY *)&v1[2];
      *(_QWORD *)(a1 + 1552) = Flink;
      Flink->Flink = v4;
      v1[2].Header.WaitListHead.Flink = v4;
      *(_BYTE *)(a1 + 1592) = 1;
    }
    KeSetEvent(v1, 0, 0);
  }
}
