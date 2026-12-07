/*
 * XREFs of NtfsBypassIoDismountCleanup
 * Callers:
 *     NtfsDeleteVcb
 * Callees:
 *     NtfsBypassIoCleanup
 */

void __fastcall NtfsBypassIoDismountCleanup(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 11864);
  *(_QWORD *)(a1 + 11864) = 0LL;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1 + 16), 0);
  *(_DWORD *)(a1 + 28) |= 1u;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 32));
  ExRundownCompleted((PEX_RUNDOWN_REF)(v1 + 32));
  ExReleasePushLockEx(v1 + 16, 0LL);
  NtfsBypassIoCleanup((UNICODE_STRING *)v1);
}
