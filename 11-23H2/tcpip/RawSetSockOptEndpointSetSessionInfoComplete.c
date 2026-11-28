/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C009AEF0
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C009A634 (RawSetSockOptEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawSetSockOptEndpointSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  volatile signed __int32 *v2; // rcx

  P[2](P[3]);
  v2 = (volatile signed __int32 *)P[1];
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v2);
  ExFreePoolWithTag(P, 0x57456152u);
}
