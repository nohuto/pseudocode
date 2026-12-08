/*
 * XREFs of KeGetAffinitizedInterruptsInfo
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KiCopyAffinityEx
 */

__int64 __fastcall KeGetAffinitizedInterruptsInfo(unsigned __int16 *a1)
{
  KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)a1, a1[1], (unsigned __int16 *)KiIntSteerAffinitizedInterrupts);
  return KeAddProcessorAffinityEx(a1, KiClockTimerOwner);
}
