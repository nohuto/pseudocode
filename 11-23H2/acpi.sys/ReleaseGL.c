/*
 * XREFs of ReleaseGL
 * Callers:
 *     AccFieldUnit
 *     ParseAcquire
 *     ParseRelease
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ReleaseGL()
{
  __int64 result; // rax

  result = 0LL;
  if ( ghGlobalLock )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))ghGlobalLock)(5LL, 1LL, qword_1C0070280);
  }
  return result;
}
