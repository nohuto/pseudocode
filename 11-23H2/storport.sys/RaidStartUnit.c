/*
 * XREFs of RaidStartUnit
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     StorProcessNVMeNewUnit
 * Callees:
 *     RaUnitSetQueueDepth
 *     StorpInitializeUnitTelemetry
 */

__int64 __fastcall RaidStartUnit(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 result; // rax

  *(_DWORD *)(a1 + 3488) = _InterlockedIncrement(&StorpCountersId);
  v2 = *(_BYTE **)(a1 + 104);
  if ( v2 && (*v2 & 0x1F) == 1 )
  {
    RaUnitSetQueueDepth(a1, 1LL, 1LL);
  }
  StorpInitializeUnitTelemetry(a1);
  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(result + 48) &= ~0x80u;
  return result;
}
