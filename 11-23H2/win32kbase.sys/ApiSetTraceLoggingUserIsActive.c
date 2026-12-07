/*
 * XREFs of ApiSetTraceLoggingUserIsActive
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetTraceLoggingUserIsActive(unsigned int a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028ED78;
  if ( qword_1C028ED78 )
  {
    result = (__int64 (*)(void))qword_1C028ED78();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028ED80;
      if ( qword_1C028ED80 )
      {
        return (__int64 (*)(void))qword_1C028ED80(a1, a2);
      }
    }
  }
  return result;
}
