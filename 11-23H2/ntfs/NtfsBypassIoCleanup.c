/*
 * XREFs of NtfsBypassIoCleanup @ 0x1C02088D4
 * Callers:
 *     NtfsBypassIoDismountCleanup @ 0x1C0208B40 (NtfsBypassIoDismountCleanup.c)
 *     NtfsBypassIoInit @ 0x1C02092EC (NtfsBypassIoInit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsBypassIoCleanup(_UNICODE_STRING *P)
{
  __int64 v2; // rcx

  RtlFreeUnicodeString(P + 4);
  RtlFreeUnicodeString(P + 5);
  RtlFreeUnicodeString(P + 6);
  v2 = *(_QWORD *)&P[3].Length;
  *(_QWORD *)&P[3].Length = 0LL;
  if ( v2 )
    ((void (*)(void))P[3].Buffer)();
  ExFreePoolWithTag(P, 0);
}
