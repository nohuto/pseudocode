/*
 * XREFs of SleepstudyHelper_GenerateGuid @ 0x1C0014304
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D610 (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SleepstudyHelper_GenerateGuid(__int64 a1, __int64 a2, GUID *a3)
{
  __int64 result; // rax

  if ( !qword_1C002B530 || (result = qword_1C002B530(), (_DWORD)result == -1073741637) )
  {
    result = 0LL;
    *a3 = GUID_SLEEPSTUDY_LIBRARY_UNSUPPORTED;
  }
  return result;
}
