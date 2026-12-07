/*
 * XREFs of Ipv4pUnAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppFindAndDereferenceMulticastGroup
 *     IppResetAllMulticastGroups
 *     IppStopRouterDiscovery
 *     IppUnAddressInterfaceUnderLock
 */

void **__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in4addr_allnodesonlink);
  if ( (a1[408] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    a1[408] |= 2u;
  }
  if ( (a1[409] & 8) != 0 )
  {
    IppStopRouterDiscovery((__int64)a1, v2, v3);
  }
  return IppResetAllMulticastGroups((__int64)a1);
}
