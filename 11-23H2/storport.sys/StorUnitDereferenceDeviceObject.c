/*
 * XREFs of StorUnitDereferenceDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     RaUnitReleaseRemoveLock
 */

__int64 __fastcall StorUnitDereferenceDeviceObject(__int64 a1)
{
  RaUnitReleaseRemoveLock(*(_QWORD *)(a1 + 64));
  return 0LL;
}
