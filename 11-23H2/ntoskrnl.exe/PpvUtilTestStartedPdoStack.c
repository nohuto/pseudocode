/*
 * XREFs of PpvUtilTestStartedPdoStack
 * Callers:
 *     PipProcessStartPhase3
 * Callees:
 *     VfMajorTestStartedPdoStack
 */

__int64 (__fastcall *__fastcall PpvUtilTestStartedPdoStack(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( PpvUtilVerifierEnabled )
  {
    return VfMajorTestStartedPdoStack(a1);
  }
  return result;
}
