/*
 * XREFs of IppReceivePacketForPromiscuousListener @ 0x1C018E298
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppCreateClonePacket @ 0x1C00AC8F8 (IppCreateClonePacket.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1C018E3BC (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppParseHeaderIntoPacket @ 0x1C0190138 (IppParseHeaderIntoPacket.c)
 */

_QWORD *__fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v6; // rsi
  _QWORD *ClonePacket; // rax
  _QWORD *v8; // rbx
  _QWORD *result; // rax
  _DWORD *v10; // rcx

  v3 = *(__int64 **)(a2 + 8);
  v6 = *(_QWORD *)(*v3 + 40);
  ClonePacket = IppCreateClonePacket(a1, a2, a3, *v3);
  v8 = ClonePacket;
  if ( !ClonePacket )
    return (_QWORD *)IppDereferenceLocalAddress(a2);
  IppParseHeaderIntoPacket(v6, ClonePacket);
  v10 = (_DWORD *)v8[26];
  if ( *v10 == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)v10);
  }
  else if ( *v10 == 1701736521 )
  {
    IppDereferenceNeighbor((__int64)v10);
  }
  *((_BYTE *)v8 + 176) |= 4u;
  v8[26] = a2;
  IppUpdateMinimumReceivedHopCountFromControl(v6, *(_QWORD *)(a2 + 8), v8);
  result = *(_QWORD **)(a3 + 8);
  *result = v8;
  *(_QWORD *)(a3 + 8) = v8;
  return result;
}
