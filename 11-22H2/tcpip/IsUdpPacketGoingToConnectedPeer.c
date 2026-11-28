/*
 * XREFs of IsUdpPacketGoingToConnectedPeer @ 0x1C013DAD4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

bool __fastcall IsUdpPacketGoingToConnectedPeer(__int64 a1, const void *a2, __int16 a3, unsigned __int16 a4)
{
  __int64 v8; // rdx
  const void *v9; // rdx
  size_t v10; // r8

  v8 = *(_QWORD *)(a1 + 288);
  if ( !v8 )
    return 0;
  v9 = *(const void **)(v8 + 16);
  v10 = 4LL;
  if ( a3 != 2 )
    v10 = 16LL;
  return !memcmp(a2, v9, v10) && *(_WORD *)(a1 + 272) == a4;
}
