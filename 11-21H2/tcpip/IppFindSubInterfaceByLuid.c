/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C007F6E8
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C007EFC0 (IpGetAllSubInterfaceParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01721A8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 */

__int64 __fastcall IppFindSubInterfaceByLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rdi
  __int64 result; // rax
  __int64 v6; // rbx
  KIRQL v7; // si
  volatile signed __int32 *i; // rdx

  v4 = 0LL;
  result = IppFindInterfaceByLuid(a1);
  v6 = result;
  if ( result )
  {
    v7 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 296));
    for ( i = *(volatile signed __int32 **)(v6 + 368);
          i != (volatile signed __int32 *)(v6 + 368);
          i = *(volatile signed __int32 **)i )
    {
      if ( *((_QWORD *)i - 6) == *a3 )
      {
        v4 = i - 16;
        _InterlockedIncrement(i - 15);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 304));
    KeLowerIrql(v7);
    IppDereferenceInterface((PVOID)v6);
    return (__int64)v4;
  }
  return result;
}
