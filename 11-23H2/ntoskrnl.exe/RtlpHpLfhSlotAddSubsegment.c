/*
 * XREFs of RtlpHpLfhSlotAddSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocate
 * Callees:
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentSetOwner
 */

__int64 *__fastcall RtlpHpLfhSlotAddSubsegment(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10

  RtlpHpLfhSubsegmentSetOwner(a2, a1);
  if ( !*(_QWORD *)(v3 + 8) || *(_WORD *)(v2 + 32) != *(_WORD *)(v2 + 34) )
  {
    return RtlpHpLfhOwnerMoveSubsegment(v3, (__int64 *)v2, 0);
  }
  *(_QWORD *)(v2 + 16) = 0LL;
  return (__int64 *)v2;
}
