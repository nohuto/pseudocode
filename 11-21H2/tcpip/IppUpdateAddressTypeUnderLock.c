/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C0003E00
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0003B08 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0003E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock();
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
