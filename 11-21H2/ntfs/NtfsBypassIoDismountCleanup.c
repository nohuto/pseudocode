/*
 * XREFs of NtfsBypassIoDismountCleanup @ 0x1C01FF4DC
 * Callers:
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsBypassIoDismountCleanup(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 11608);
  ExAcquirePushLockExclusiveEx(v1 + 16, 0LL);
  *(_DWORD *)(a1 + 28) |= 1u;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 32));
  ExRundownCompleted((PEX_RUNDOWN_REF)(v1 + 32));
  ExReleasePushLockEx(v1 + 16, 0LL);
  RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 64));
  RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 80));
  RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 96));
  v3 = *(_QWORD *)(v1 + 48);
  *(_QWORD *)(v1 + 48) = 0LL;
  if ( v3 )
    (*(void (**)(void))(v1 + 56))();
  ExFreePoolWithTag((PVOID)v1, 0);
  *(_QWORD *)(a1 + 11608) = 0LL;
}
