/*
 * XREFs of IppFindSubInterfaceByLuid
 * Callers:
 *     IpGetAllSubInterfaceParameters
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllNeighborParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByLuid
 *     RtlAcquireReadLockAtDpcLevel
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v6; // rbx
  KIRQL v7; // si
  volatile signed __int32 *i; // rdx

  v4 = 0LL;
  result = IppFindInterfaceByLuid(a1, a2);
  v6 = result;
  if ( result )
  {
    v7 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v6 + 74);
    for ( i = (volatile signed __int32 *)*((_QWORD *)v6 + 46); i != v6 + 92; i = *(volatile signed __int32 **)i )
    {
      if ( *((_QWORD *)i - 6) == *a3 )
      {
        v4 = i - 16;
        _InterlockedIncrement(i - 15);
        break;
      }
    }
    _InterlockedDecrement(v6 + 76);
    KeLowerIrql(v7);
    IppDereferenceInterface((PVOID)v6);
    return v4;
  }
  return result;
}
