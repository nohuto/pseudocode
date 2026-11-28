/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C0044484
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00443A0 (IpGetAllSortedAddressParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C007C610 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01721A8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C017C960 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C017D0C8 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C018D8A0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C018E240 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C007048C (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
  return !v8 || *(_DWORD *)v4 == -1 && v6 == 1;
}
