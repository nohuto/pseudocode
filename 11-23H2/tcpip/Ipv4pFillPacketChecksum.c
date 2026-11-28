/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x1C00E1854
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01898E0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x1C0194890 (IpIpsProviderComputeIpv4Checksum.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C01AE570 (IppInspectFillIpv4PacketChecksum.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 * Callees:
 *     tcpxsum @ 0x1C00D4C80 (tcpxsum.c)
 */

unsigned __int16 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // rcx
  char *v7; // rax
  unsigned __int16 result; // ax
  unsigned __int16 v9; // cx

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(char **)(v2 + 24);
  else
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  v4 = &v3[*(unsigned int *)(a1 + 16)];
  v5 = (unsigned __int8)(4 * (*v4 & 0xF));
  if ( v5 > 0x14 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(char **)(v6 + 24);
    else
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    v4 = &v7[*(unsigned int *)(a1 + 16)];
  }
  *((_WORD *)v4 + 5) = 0;
  result = tcpxsum(0, v4, v5);
  v9 = result;
  if ( result != 0xFFFF )
  {
    result = ~result;
    v9 = result;
  }
  *((_WORD *)v4 + 5) = v9;
  return result;
}
