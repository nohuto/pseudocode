/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C0094004
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077B20 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0078060 (Ipv6pInterfaceSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0078710 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C0093E5C (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 500) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x10) != 0;
  return v1;
}
