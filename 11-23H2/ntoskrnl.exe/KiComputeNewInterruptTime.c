/*
 * XREFs of KiComputeNewInterruptTime
 * Callers:
 *     KiUpdateTimeAssist
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeNewInterruptTime(unsigned __int64 a1, _QWORD *a2)
{
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // r8

  *((_QWORD *)&v3 + 1) = 0LL;
  *a2 = 0LL;
  if ( a1 > SharedUserData.BaselineInterruptTimeQpc )
  {
    v4 = a1 - SharedUserData.BaselineInterruptTimeQpc;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v4 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v3 = v4 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    KiInterruptTimeErrorAccumulator += v3;
    if ( KiInterruptTimeErrorAccumulator < (unsigned __int64)v3 )
    {
      ++*((_QWORD *)&v3 + 1);
    }
    *a2 = *((_QWORD *)&v3 + 1);
  }
  return *((_QWORD *)&v3 + 1) + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
