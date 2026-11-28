/*
 * XREFs of IppCopyNetBufferListInfo @ 0x1C008BC44
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IppGetContiguousIpHeader @ 0x1C017A5B8 (IppGetContiguousIpHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C017B3D8 (IppProcessHeaderIncludeHeader.c)
 *     IppTransformIPsecPacket @ 0x1C017B870 (IppTransformIPsecPacket.c)
 *     IppForwardPacketsPostInspection @ 0x1C0180CC8 (IppForwardPacketsPostInspection.c)
 *     IppStrongCopyPacket @ 0x1C0182600 (IppStrongCopyPacket.c)
 *     IppStrongPendPacket @ 0x1C01826EC (IppStrongPendPacket.c)
 *     IppBatchSendPacket @ 0x1C018373C (IppBatchSendPacket.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall IppCopyNetBufferListInfo(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // edx
  unsigned int result; // eax

  v3 = (_QWORD *)(a1 + 144);
  v4 = 2LL;
  v5 = a2 - a1;
  do
  {
    *v3 = *(_QWORD *)((char *)v3 + v5);
    ++v3;
    --v4;
  }
  while ( v4 );
  v6 = *(_DWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  v7 = v6 | *(_DWORD *)(a2 + 136) & 0xFFF00003;
  v8 = v7 | 0x20000000;
  result = v7 & 0xDFFFFFFF;
  if ( (v6 & 0x20000000) == 0 )
    v8 = result;
  *(_DWORD *)(a1 + 136) = v8;
  return result;
}
