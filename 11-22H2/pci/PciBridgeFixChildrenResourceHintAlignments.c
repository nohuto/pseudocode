/*
 * XREFs of PciBridgeFixChildrenResourceHintAlignments @ 0x1C0059160
 * Callers:
 *     PciProcessBus @ 0x1C0059054 (PciProcessBus.c)
 * Callees:
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0023C78 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciFindResourceHintBySlot @ 0x1C00790AC (PciFindResourceHintBySlot.c)
 */

void __fastcall PciBridgeFixChildrenResourceHintAlignments(struct _KEVENT *a1)
{
  _LIST_ENTRY *i; // rbx
  unsigned __int64 v3; // rax
  int *v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  if ( a1[39].Header.WaitListHead.Blink )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&a1[7], Executive, 0, 0, 0LL);
    for ( i = a1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      if ( LOBYTE(i[3].Flink) == 1
        && PciFindResourceHintBySlot(a1[39].Header.WaitListHead.Blink, LODWORD(i[2].Flink))
        && (HIDWORD(i[104].Flink) & 1) != 0 )
      {
        v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2, HIWORD(i[104].Blink) & 0xF, 0LL);
        if ( v3 > *(_QWORD *)(v5 + 128) )
        {
          *(_QWORD *)(v5 + 128) = v3;
          *(_QWORD *)(v5 + 120) = (*(_QWORD *)(v5 + 120) + v3 - 1) & ~(v3 - 1);
        }
        v6 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3, HIBYTE(i[104].Blink) & 0xF, v4);
        if ( v6 > *(_QWORD *)(v7 + 160) )
        {
          *(_QWORD *)(v7 + 160) = v6;
          *(_QWORD *)(v7 + 152) = ~(v6 - 1) & (*(_QWORD *)(v7 + 152) + v6 - 1);
        }
      }
    }
    KeSetEvent(a1 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
}
