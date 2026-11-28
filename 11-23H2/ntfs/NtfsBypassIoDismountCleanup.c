/*
 * XREFs of NtfsBypassIoDismountCleanup @ 0x1C0208B40
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 * Callees:
 *     NtfsBypassIoCleanup @ 0x1C02088D4 (NtfsBypassIoCleanup.c)
 */

void __fastcall NtfsBypassIoDismountCleanup(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 11864);
  *(_QWORD *)(a1 + 11864) = 0LL;
  ExAcquirePushLockExclusiveEx(v1 + 16, 0LL);
  *(_DWORD *)(a1 + 28) |= 1u;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 32));
  ExRundownCompleted((PEX_RUNDOWN_REF)(v1 + 32));
  ExReleasePushLockEx(v1 + 16, 0LL);
  NtfsBypassIoCleanup((_UNICODE_STRING *)v1);
}
