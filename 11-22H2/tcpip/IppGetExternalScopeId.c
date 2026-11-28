/*
 * XREFs of IppGetExternalScopeId @ 0x1C0017980
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00AA520 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppFillMulticastAddressRod @ 0x1C018B78C (IppFillMulticastAddressRod.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB0F8 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  unsigned int v6; // eax
  unsigned int v8; // r8d

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v6 = (*(__int64 (__fastcall **)(__int64))(v5 + 168))(a2);
  if ( v6 != 14 && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v5 + 28), a2, v6) )
    return IppGetInterfaceScopeZoneInline(a1, v8) & 0xFFFFFFF;
  return v4;
}
