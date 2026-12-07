/*
 * XREFs of DxgkEngResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsUserResetPointerSupported
 */

__int64 (*DxgkEngResetPointer())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))IsUserResetPointerSupported();
  if ( (int)result >= 0 )
  {
    result = qword_1C028C448;
    if ( qword_1C028C448 )
    {
      return (__int64 (*)(void))qword_1C028C448();
    }
  }
  return result;
}
