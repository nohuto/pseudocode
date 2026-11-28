/*
 * XREFs of IppDispatchMfeQueuedPackets @ 0x1C018D0F8
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchMfeQueuedPackets(__int64 a1, _SLIST_ENTRY *a2)
{
  __int64 v3; // r14
  volatile signed __int32 *InterfaceByIndex; // rbp
  KIRQL v5; // r15
  _SLIST_ENTRY *v6; // rsi
  _SLIST_ENTRY *Next; // rbx
  _QWORD *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( a1 )
    {
      if ( *(_DWORD *)(a1 + 60) != 2 )
      {
        v3 = *(_QWORD *)(a1 + 48);
        InterfaceByIndex = IppFindInterfaceByIndex(v3, *(_DWORD *)(a1 + 40));
        if ( InterfaceByIndex )
        {
          v8[0] = 0LL;
          v8[1] = v8;
          v5 = KfRaiseIrql(2u);
          v6 = a2;
          do
          {
            Next = v6->Next;
            v6->Next = 0LL;
            IppForwardMulticastPackets(InterfaceByIndex, v6, v8);
            v6->Next = Next;
            v6 = Next;
          }
          while ( Next );
          KeLowerIrql(v5);
          IppFragmentPackets(*(_QWORD *)(v3 + 40), v8[0]);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
      }
    }
    IppCompleteAndFreePacketList(a2, 0);
  }
}
