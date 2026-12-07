/*
 * XREFs of IoRevertFromDemotedDumpType
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiBugCheckRecoveryPrepareForCrashDump
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *IoRevertFromDemotedDumpType())(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  result = qword_140C6AD30;
  if ( qword_140C6AD30 )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_140C6AD30(8LL, 0LL, 0LL);
  }
  return result;
}
