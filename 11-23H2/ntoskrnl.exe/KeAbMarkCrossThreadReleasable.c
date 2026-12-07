/*
 * XREFs of KeAbMarkCrossThreadReleasable
 * Callers:
 *     ExAcquireFastResourceExclusive2
 *     ExAcquireFastResourceShared2
 *     ExAcquireFastResourceSharedStarveExclusive2
 *     ExAcquireFastResourceWithFlags
 *     ExDisownFastResource
 *     ExDisownFastResource2
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     KeAbCrossThreadDeleteDpcRoutine
 * Callees:
 *     KiAbForceProcessLockEntry
 */

unsigned __int8 __fastcall KeAbMarkCrossThreadReleasable(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbx
  unsigned __int8 result; // al

  v2 = a2;
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    v2 = (unsigned __int8 *)(&KeGetCurrentThread()[1].Process + 12 * (unsigned __int8)((unsigned __int64)a2 >> 1));
  }
  if ( *(__int64 *)v2 >= 0 )
  {
    KiAbForceProcessLockEntry(v2);
  }
  result = *v2 | 1;
  *v2 = result;
  return result;
}
