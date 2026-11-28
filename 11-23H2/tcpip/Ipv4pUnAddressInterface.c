/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C0088EB0
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C0088E5C (IppStopRouterDiscovery.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0088F80 (IppFindAndDereferenceMulticastGroup.c)
 *     IppResetAllMulticastGroups @ 0x1C0089850 (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0089974 (IppUnAddressInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  IppUnAddressInterfaceUnderLock();
  IppFindAndDereferenceMulticastGroup(a1, &in4addr_allnodesonlink);
  if ( (a1[408] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    a1[408] |= 2u;
  }
  if ( (a1[409] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1);
  return IppResetAllMulticastGroups(a1);
}
