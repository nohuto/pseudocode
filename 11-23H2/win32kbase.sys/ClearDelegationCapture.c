/*
 * XREFs of ClearDelegationCapture
 * Callers:
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*ClearDelegationCapture())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D578;
  if ( qword_1C028D578 )
  {
    return (__int64 (*)(void))qword_1C028D578();
  }
  return result;
}
