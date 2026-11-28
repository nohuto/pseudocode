/*
 * XREFs of EthernetAddressType @ 0x1C018F57C
 * Callers:
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  if ( (*Address & 1) != 0 )
    return 2 - (memcmp(Address, &eui48_broadcast, 6uLL) != 0);
  else
    return 0;
}
