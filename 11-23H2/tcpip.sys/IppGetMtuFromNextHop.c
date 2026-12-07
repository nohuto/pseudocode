/*
 * XREFs of IppGetMtuFromNextHop
 * Callers:
 *     IppBatchSendPacket
 *     IppComputeHeaderLengthAndFillExtensionHeaders
 *     IppPacketizeDatagrams
 *     IppPreparePacketChecksum
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)a1 == 1701736521 )
  {
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 84LL);
  }
  return 0LL;
}
