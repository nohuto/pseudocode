/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C0088680
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C00886DC (IppStopRouterDiscovery.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C008877C (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     IppResetAllMulticastGroups @ 0x1C00890D0 (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00891F4 (IppUnAddressInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock();
  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 36LL);
  if ( (v2 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2LL);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 408) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
