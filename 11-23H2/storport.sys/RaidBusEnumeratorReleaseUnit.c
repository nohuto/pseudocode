/*
 * XREFs of RaidBusEnumeratorReleaseUnit
 * Callers:
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorProbeLunZero
 *     RaidBusEnumeratorVisitUnit
 *     StorAdapterNVMeEnumerate
 * Callees:
 *     RaidAdapterRemoveUnit
 */

__int64 __fastcall RaidBusEnumeratorReleaseUnit(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 8);
  if ( *(_BYTE *)(a2 + 92) )
  {
    RaidAdapterRemoveUnit(*a1, *(_QWORD *)(a2 + 8));
    KeCancelTimer((PKTIMER)(v3 + 1112));
    result = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(result + 680) = 0;
  }
  return result;
}
