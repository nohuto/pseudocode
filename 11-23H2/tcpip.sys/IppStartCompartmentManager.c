/*
 * XREFs of IppStartCompartmentManager
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedHashTable
 */

__int64 __fastcall IppStartCompartmentManager(__int64 a1)
{
  IppInitializeLockedHashTable(a1 + 19832);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 4u);
  return 0LL;
}
