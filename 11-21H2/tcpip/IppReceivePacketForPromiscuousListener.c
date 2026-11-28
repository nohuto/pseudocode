/*
 * XREFs of IppReceivePacketForPromiscuousListener @ 0x1C0180574
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1C0180698 (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppParseHeaderIntoPacket @ 0x1C0182530 (IppParseHeaderIntoPacket.c)
 */

PSLIST_ENTRY *__fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v6; // rsi
  PSLIST_ENTRY ClonePacket; // rax
  PSLIST_ENTRY v8; // rbx
  PSLIST_ENTRY *result; // rax
  _SLIST_ENTRY *Next; // rcx

  v3 = *(__int64 **)(a2 + 8);
  v6 = *(_QWORD *)(*v3 + 40);
  ClonePacket = IppCreateClonePacket(a1, a2, a3, *v3);
  v8 = ClonePacket;
  if ( !ClonePacket )
    return (PSLIST_ENTRY *)IppDereferenceLocalAddress(a2);
  IppParseHeaderIntoPacket(v6, ClonePacket);
  Next = v8[13].Next;
  if ( LODWORD(Next->Next) == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)Next);
  }
  else if ( LODWORD(Next->Next) == 1701736521 )
  {
    IppDereferenceNeighbor((__int64)Next);
  }
  LOBYTE(v8[11].Next) |= 4u;
  v8[13].Next = (_SLIST_ENTRY *)a2;
  IppUpdateMinimumReceivedHopCountFromControl(v6, *(_QWORD *)(a2 + 8), v8);
  result = *(PSLIST_ENTRY **)(a3 + 8);
  *result = v8;
  *(_QWORD *)(a3 + 8) = v8;
  return result;
}
