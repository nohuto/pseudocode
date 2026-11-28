/*
 * XREFs of IppGetMtuFromNextHop @ 0x1C01881B4
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C003F1A0 (IppPreparePacketChecksum.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C018795C (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 *     IppBatchSendPacket @ 0x1C01914B8 (IppBatchSendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)a1 == 1701736521 )
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 84LL);
  return 0LL;
}
