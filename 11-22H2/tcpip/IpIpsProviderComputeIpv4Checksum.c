/*
 * XREFs of IpIpsProviderComputeIpv4Checksum @ 0x1C0193B30
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pFillPacketChecksum @ 0x1C00E0B14 (Ipv4pFillPacketChecksum.c)
 */

__int16 __fastcall IpIpsProviderComputeIpv4Checksum(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *i; // rbx

  v2 = *(_QWORD *)(a2 + 8);
  for ( i = *(_QWORD **)(v2 + 8); i; i = (_QWORD *)*i )
    LOWORD(v2) = Ipv4pFillPacketChecksum((__int64)i);
  return v2;
}
