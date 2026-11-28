/*
 * XREFs of CanCheckPreviousEntry @ 0x180276634
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1802767B8 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x1802769B4 (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x1802775F0 (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x180277B70 (ReadObservanceInfo.c)
 * Callees:
 *     CanMoveToPreviousEntry @ 0x180276668 (CanMoveToPreviousEntry.c)
 */

__int64 __fastcall CanCheckPreviousEntry(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rcx
  unsigned int v4; // r9d
  unsigned __int16 v5; // ax

  if ( !(unsigned int)CanMoveToPreviousEntry(a1, a2, a3, 1LL) )
    return 0;
  v5 = v3[8];
  if ( v5 == v3[33] && *v3 > v5 )
    return 0;
  return v4;
}
