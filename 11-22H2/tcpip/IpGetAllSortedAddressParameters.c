/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C00B34C0
 * Callers:
 *     <none>
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B35A4 (IppCreateSortedAddressPairsEx.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  int *v1; // rbx
  void *v2; // rsi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v4; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(int **)(a1 + 16);
  v2 = *(void **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *v1);
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( *v1 && !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
  {
    SortedAddressPairs = -1073741275;
  }
  else
  {
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (_DWORD)v4,
                           v1[3502],
                           (_DWORD)v2,
                           (int)v2 + 14000,
                           (__int64)(v1 + 1),
                           v1[3501],
                           (__int64)v2 + 14004,
                           (__int64)v2 + 18004);
  }
  IppDereferenceCompartment((PVOID)v4);
  return SortedAddressPairs;
}
