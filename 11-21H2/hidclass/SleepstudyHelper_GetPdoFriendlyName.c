/*
 * XREFs of SleepstudyHelper_GetPdoFriendlyName @ 0x1C0034404
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D610 (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringCopy @ 0x1C0014188 (RtlUnicodeStringCopy.c)
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall SleepstudyHelper_GetPdoFriendlyName(__int64 a1, UNICODE_STRING *a2)
{
  NTSTATUS result; // eax

  if ( !qword_1C002B590 || (result = qword_1C002B590(), result == -1073741637) )
  {
    if ( a2 )
      return RtlUnicodeStringCopy(a2, a2);
    else
      return -1073741811;
  }
  return result;
}
