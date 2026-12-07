/*
 * XREFs of IsFreeSMSSupported
 * Callers:
 *     ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsFreeSMSSupported()
{
  if ( qword_1C028D090 )
  {
    return qword_1C028D090();
  }
  else
  {
    return 3221225659LL;
  }
}
