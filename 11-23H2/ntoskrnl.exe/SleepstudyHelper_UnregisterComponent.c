/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     <none>
 * Callees:
 *     SleepstudyHelperDestroyBlocker
 */

__int64 __fastcall SleepstudyHelper_UnregisterComponent(KSPIN_LOCK *a1)
{
  return SleepstudyHelperDestroyBlocker(a1);
}
