/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C0016B9C
 * Callers:
 *     IppGetNextCompartment @ 0x1C0016868 (IppGetNextCompartment.c)
 *     IpEnumerateAllInterfaces @ 0x1C007BDB0 (IpEnumerateAllInterfaces.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096290 (Ipv4SetAllRouteParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AA610 (IppGetAllLocalAddressParameters.c)
 *     IppFindInterfaceForThread @ 0x1C00AACDC (IppFindInterfaceForThread.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B34C0 (IpGetAllSortedAddressParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017FB3C (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0180430 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C018A190 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018A904 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C019AC10 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019B5B0 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B6550 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C004D650 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, __int128 *a2, char a3)
{
  __int128 *v4; // rbx
  int v6; // edx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v4 = a2;
  v9 = 0LL;
  if ( !a2 )
  {
    v4 = &v9;
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), &v9);
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
    return 1;
  if ( !a3 && *(_DWORD *)v4 != -1 )
    return 0;
  v8 = *((_QWORD *)v4 + 1) - *(_QWORD *)(a1 + 4);
  if ( !v8 )
    v8 = *((_QWORD *)v4 + 2) - *(_QWORD *)(a1 + 12);
  if ( !v8 )
    return 1;
  return *(_DWORD *)v4 == -1 && v6 == 1;
}
