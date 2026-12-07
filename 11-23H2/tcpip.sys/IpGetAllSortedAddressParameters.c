/*
 * XREFs of IpGetAllSortedAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateSortedAddressPairsEx
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsCompartmentAccessibleByThread
 *     memset
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int *v2; // rsi
  volatile signed __int32 *CompartmentById; // rax
  int *v4; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned int **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 32) || !v2 )
  {
    return 3221225485LL;
  }
  CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v1);
  v4 = (int *)CompartmentById;
  if ( !CompartmentById )
  {
    return 3221226021LL;
  }
  if ( *(_DWORD *)v1 && !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
  {
    SortedAddressPairs = -1073741275;
  }
  else
  {
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           v4,
                           *(_DWORD *)(v1 + 14008),
                           (__int64)v2,
                           v2 + 3500,
                           v1 + 4,
                           *(_DWORD *)(v1 + 14004),
                           v2 + 3501,
                           v2 + 4501);
  }
  IppDereferenceCompartment(v4);
  return SortedAddressPairs;
}
