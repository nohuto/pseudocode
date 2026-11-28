/*
 * XREFs of IppGetExternalScopeId @ 0x1C008DF20
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C008D988 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFillUnicastAddressRod @ 0x1C00AEA28 (IppFillUnicastAddressRod.c)
 *     Icmpv4pHandleError @ 0x1C00B474C (Icmpv4pHandleError.c)
 *     IppFillMulticastAddressRod @ 0x1C017DF40 (IppFillMulticastAddressRod.c)
 *     Icmpv6pHandleError @ 0x1C01AECFC (Icmpv6pHandleError.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  int v7; // r8d

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (*(unsigned int (__fastcall **)(__int64))(v5 + 168))(a2) != 14
    && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v5 + 28), a2) )
  {
    return IppGetInterfaceScopeZoneInline(a1, v7) & 0xFFFFFFF;
  }
  return v4;
}
