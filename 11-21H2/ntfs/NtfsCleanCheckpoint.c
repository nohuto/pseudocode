/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C02440D8
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00101B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C014FF00 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // [rsp+20h] [rbp-2A8h] BYREF
  _QWORD StartContext[80]; // [rsp+30h] [rbp-298h] BYREF

  memset(StartContext, 0, sizeof(StartContext));
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v3) )
    *((_WORD *)v3 + 1) = 640;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1336);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 824);
  StartContext[24] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[12] + 576LL));
  *(_DWORD *)(StartContext[12] + 572LL) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[12] + 576LL));
  LODWORD(StartContext[2]) |= 0x100u;
  NtfsFspDispatch((unsigned int *)StartContext);
}
