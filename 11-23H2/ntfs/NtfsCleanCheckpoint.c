/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C024D2A8
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00055A0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0161950 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  LARGE_INTEGER *v3; // [rsp+20h] [rbp-2B8h] BYREF
  LARGE_INTEGER StartContext[82]; // [rsp+30h] [rbp-2A8h] BYREF

  memset(StartContext, 0, 0x288uLL);
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v3) )
    HIWORD(v3->u.LowPart) = 648;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(LARGE_INTEGER *)(a1 + 1336);
  if ( !v2.QuadPart )
    v2 = *(LARGE_INTEGER *)(a1 + 824);
  StartContext[24] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[12].QuadPart + 576));
  *(_DWORD *)(StartContext[12].QuadPart + 572) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[12].QuadPart + 576));
  StartContext[2].LowPart |= 0x100u;
  NtfsFspDispatch(StartContext);
}
