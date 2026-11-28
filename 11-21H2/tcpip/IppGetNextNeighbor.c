/*
 * XREFs of IppGetNextNeighbor @ 0x1C0173148
 * Callers:
 *     IppProtocolNeighborRundown @ 0x1C0173714 (IppProtocolNeighborRundown.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01731E0 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IppGetNextNeighbor(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 NextNeighborOnInterface; // rdi
  volatile signed __int32 *InterfaceByLuid; // rbx
  __int64 v9; // r8
  __int64 i; // rdx
  volatile signed __int32 *NextInterface; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = *a2;
  NextNeighborOnInterface = 0LL;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v13);
  if ( !InterfaceByLuid )
    goto LABEL_5;
  v9 = a4;
  for ( i = a3; ; i = 0LL )
  {
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceByLuid, i, v9);
    IppDereferenceInterface((PVOID)InterfaceByLuid);
    if ( NextNeighborOnInterface )
      break;
LABEL_5:
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(a1, &v13);
    InterfaceByLuid = NextInterface;
    if ( !NextInterface )
      return NextNeighborOnInterface;
    v9 = 0LL;
    v13 = *((_QWORD *)NextInterface + 2);
  }
  return NextNeighborOnInterface;
}
