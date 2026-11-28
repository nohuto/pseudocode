/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C009BCE0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C003DE88 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C009BB74 (IppRestartDad.c)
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
