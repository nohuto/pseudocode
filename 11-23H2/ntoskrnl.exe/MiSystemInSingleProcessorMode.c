/*
 * XREFs of MiSystemInSingleProcessorMode
 * Callers:
 *     MmAddRangeToCrashDump
 *     MmRemoveSystemCacheFromDump
 * Callees:
 *     <none>
 */

bool MiSystemInSingleProcessorMode()
{
  return !(_DWORD)InitializationPhase || (KiBugCheckActive & 3) != 0 || qword_140C67F48 == (_QWORD)KeGetCurrentThread();
}
