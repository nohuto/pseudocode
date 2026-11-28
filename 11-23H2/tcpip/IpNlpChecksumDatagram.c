/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C005C700
 * Callers:
 *     InetChecksumDatagramAf @ 0x1C005B8E0 (InetChecksumDatagramAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C005C69C (InetChecksumPseudoHeaderAf.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C005C748 (IppChecksumDatagram.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  return (unsigned __int16)IppChecksumDatagram(
                             *(_QWORD *)(a1 + 8),
                             *(_DWORD *)(a1 + 40),
                             *(_QWORD *)(a1 + 16),
                             *(_QWORD *)(a1 + 24),
                             *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)a1 + 16LL) + 6LL),
                             *(_DWORD *)(a1 + 32),
                             *(_DWORD *)(a1 + 36));
}
