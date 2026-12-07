/*
 * XREFs of IsHgsEnabled
 * Callers:
 *     ConnectHwpInterrupt
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsHgsEnabled()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_1C001F3C0 )
  {
    return ((__int64 (*)(void))qword_1C001F3C0)();
  }
  return result;
}
