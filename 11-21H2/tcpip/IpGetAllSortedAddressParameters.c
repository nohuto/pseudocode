/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C00443A0
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0044484 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 v2; // rsi
  __int64 CompartmentById; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(_DWORD **)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById(&Ipv6Global);
  v5 = (_QWORD *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( *v1 && (LOBYTE(v4) = 1, !(unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, v4)) )
  {
    SortedAddressPairs = -1073741275;
  }
  else
  {
    memset((void *)v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           v5,
                           v1[3502],
                           v2,
                           (unsigned int *)(v2 + 14000),
                           (__int64)(v1 + 1),
                           v1[3501],
                           (_QWORD *)(v2 + 14004),
                           (unsigned int *)(v2 + 18004));
  }
  IppDereferenceCompartment(v5);
  return SortedAddressPairs;
}
