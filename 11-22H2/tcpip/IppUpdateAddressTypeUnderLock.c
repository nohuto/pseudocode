/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C0181D1C
 * Callers:
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00ABC90 (IppFindAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(char *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
