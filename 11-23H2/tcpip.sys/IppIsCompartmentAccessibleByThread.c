/*
 * XREFs of IppIsCompartmentAccessibleByThread
 * Callers:
 *     IpEnumerateAllInterfaces
 *     IpGetAllSortedAddressParameters
 *     IppFindInterfaceForThread
 *     IppGetAllLocalAddressParameters
 *     IppGetAllMulticastForwardingParameters
 *     IppGetNextCompartment
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllCompartmentForwardingParameters
 *     IpSetAllNeighborParameters
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     __security_check_cookie
 *     IppGetThreadCompartmentInfo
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
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), (__int64)&v9);
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
  {
    return 1;
  }
  if ( !a3 && *(_DWORD *)v4 != -1 )
  {
    return 0;
  }
  v8 = *((_QWORD *)v4 + 1) - *(_QWORD *)(a1 + 4);
  if ( !v8 )
  {
    v8 = *((_QWORD *)v4 + 2) - *(_QWORD *)(a1 + 12);
  }
  if ( !v8 )
  {
    return 1;
  }
  return *(_DWORD *)v4 == -1 && v6 == 1;
}
