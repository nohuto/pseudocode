/*
 * XREFs of IppGetRouteKey
 * Callers:
 *     IppFillSortingElement
 *     IppIpsFindNextHopWithRestrictions
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     IppGetRouteKeyUnderLock
 *     RtlAcquireScalableReadLockAtDpcLevel
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  KIRQL v5; // al
  unsigned int LockArray_high; // esi
  KIRQL v7; // di

  v4 = **(_QWORD **)(a1 + 48);
  v5 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = v5;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 192), LockArray_high);
  LODWORD(a2) = IppGetRouteKeyUnderLock(a1, a2);
  RtlReleaseScalableReadLock(v4 + 192, LockArray_high, v7);
  return (unsigned int)a2;
}
