/*
 * XREFs of ?ResetJourneyState@CTravelLog@@UEAAJXZ @ 0x1800F3FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::ResetJourneyState(CTravelLog *this)
{
  *((_DWORD *)this + 12) = 0;
  return 0LL;
}
