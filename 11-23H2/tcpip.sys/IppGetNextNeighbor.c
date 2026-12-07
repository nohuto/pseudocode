/*
 * XREFs of IppGetNextNeighbor
 * Callers:
 *     IppProtocolNeighborRundown
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByLuid
 *     IppGetNextInterface
 *     IppGetNextNeighborOnInterface
 */

volatile signed __int32 *__fastcall IppGetNextNeighbor(__int64 a1, __int64 *a2, const void *a3, const void *a4)
{
  volatile signed __int32 *NextNeighborOnInterface; // rdi
  volatile signed __int32 *InterfaceByLuid; // rbx
  const void *v9; // r8
  const void *i; // rdx
  volatile signed __int32 *NextInterface; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = *a2;
  NextNeighborOnInterface = 0LL;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v13);
  if ( !InterfaceByLuid )
  {
    goto LABEL_5;
  }
  v9 = a4;
  for ( i = a3; ; i = 0LL )
  {
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceByLuid, i, v9);
    IppDereferenceInterface((PVOID)InterfaceByLuid);
    if ( NextNeighborOnInterface )
    {
      break;
    }
LABEL_5:
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(a1, &v13);
    InterfaceByLuid = NextInterface;
    if ( !NextInterface )
    {
      return NextNeighborOnInterface;
    }
    v9 = 0LL;
    v13 = *((_QWORD *)NextInterface + 2);
  }
  return NextNeighborOnInterface;
}
