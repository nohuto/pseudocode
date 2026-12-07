/*
 * XREFs of IppInterfaceDadEnabled
 * Callers:
 *     IppAddressSetTimeout
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppRestartDad
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 500) )
  {
    return (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x10) != 0;
  }
  return v1;
}
