/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete
 * Callers:
 *     RawSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RawCleanupEndpoint
 */

void __fastcall RawSetSockOptEndpointSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  __int64 v2; // rdx
  __int64 v3; // r8
  void (__fastcall *v4)(_QWORD); // rcx

  P[2](P[3]);
  v4 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 4, 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)v4, v2, v3);
  }
  ExFreePoolWithTag(P, 'WEaR');
}
