/*
 * XREFs of NtfsBypassIoCleanup
 * Callers:
 *     NtfsBypassIoDismountCleanup
 *     NtfsBypassIoInit
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall NtfsBypassIoCleanup(UNICODE_STRING *P)
{
  __int64 v2; // rcx

  RtlFreeUnicodeString(P + 4);
  RtlFreeUnicodeString(P + 5);
  RtlFreeUnicodeString(P + 6);
  v2 = *(_QWORD *)&P[3].Length;
  *(_QWORD *)&P[3].Length = 0LL;
  if ( v2 )
  {
    ((void (*)(void))P[3].Buffer)();
  }
  ExFreePoolWithTag(P, 0);
}
