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
  void (__fastcall *v2)(_QWORD); // rcx

  P[2](P[3]);
  v2 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 4, 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)v2);
  }
  ExFreePoolWithTag(P, 'WEaR');
}
