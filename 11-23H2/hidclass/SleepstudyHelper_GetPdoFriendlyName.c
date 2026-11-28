/*
 * XREFs of SleepstudyHelper_GetPdoFriendlyName @ 0x1C0033FE0
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D5B0 (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringCopy @ 0x1C0014798 (RtlUnicodeStringCopy.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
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
