/*
 * XREFs of Ipv6pUnAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppResetAllMulticastGroups
 *     IppStopRouterDiscovery
 *     IppUnAddressInterfaceUnderLock
 *     Ipv6pLeaveGroupAtMultipleScopes
 */

void **__fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v3 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 36LL);
  if ( (v3 & 2) != 0 )
  {
    Ipv6pLeaveGroupAtMultipleScopes(a1, v3, 2);
  }
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 408) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
  {
    IppStopRouterDiscovery(a1, v3, v2);
  }
  return IppResetAllMulticastGroups(a1);
}
