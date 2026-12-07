/*
 * XREFs of IppDispatchMfeQueuedPackets
 * Callers:
 *     IppCommitSetAllMfeParameters
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDereferenceInterface
 *     IppFindInterfaceByIndex
 *     IppForwardMulticastPackets
 *     IppFragmentPackets
 */

void __fastcall IppDispatchMfeQueuedPackets(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  volatile signed __int32 *InterfaceByIndex; // rbp
  KIRQL v5; // r15
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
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
            v7 = (_QWORD *)*v6;
            *v6 = 0LL;
            IppForwardMulticastPackets((__int64)InterfaceByIndex, (__int64)v6, (__int64)v8);
            *v6 = v7;
            v6 = v7;
          }
          while ( v7 );
          KeLowerIrql(v5);
          IppFragmentPackets(*(_QWORD *)(v3 + 40), v8[0]);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
      }
    }
    IppCompleteAndFreePacketList(a2, 0);
  }
}
