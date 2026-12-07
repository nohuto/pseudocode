/*
 * XREFs of IppUpdateAddressTypeUnderLock
 * Callers:
 *     IppSetAllNeighborParametersHelper
 *     Ipv6pSendNeighborSolicitation
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  char *AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *((_DWORD *)AddressOnInterfaceUnderLock + 6);
      IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
