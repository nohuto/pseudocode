/*
 * XREFs of RtlpHpLfhSlotAddSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocate
 * Callees:
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentSetOwner
 */

__int64 *__fastcall RtlpHpLfhSlotAddSubsegment(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  RtlpHpLfhSubsegmentSetOwner(a2, a1, a3, a2);
  if ( !*(_QWORD *)(v4 + 8) || *(_WORD *)(v3 + 32) != *(_WORD *)(v3 + 34) )
  {
    return RtlpHpLfhOwnerMoveSubsegment(v4, (__int64 *)v3, 0);
  }
  *(_QWORD *)(v3 + 16) = 0LL;
  return (__int64 *)v3;
}
