/*
 * XREFs of SleepstudyHelper_GenerateGuid
 * Callers:
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SleepstudyHelper_GenerateGuid(__int64 a1, __int64 a2, GUID *a3)
{
  __int64 result; // rax

  if ( !qword_1C006DD10 || (result = qword_1C006DD10(), (_DWORD)result == -1073741637) )
  {
    result = 0LL;
    *a3 = GUID_SLEEPSTUDY_LIBRARY_UNSUPPORTED;
  }
  return result;
}
