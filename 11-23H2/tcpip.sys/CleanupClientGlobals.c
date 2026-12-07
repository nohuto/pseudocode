/*
 * XREFs of CleanupClientGlobals
 * Callers:
 *     PtClientUninitialize
 *     PtSocketClientInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseWskStopWorkQueue
 */

void CleanupClientGlobals()
{
  __int64 v0; // rcx
  PVOID v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  PVOID v4; // rcx

  v0 = *((_QWORD *)gPtClientGlobals + 14) + 88LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(v0 + 8))();
  }
  v1 = gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 14) = 0LL;
  FseWskStopWorkQueue((__int64)v1 + 48);
  v2 = *((_QWORD *)gPtClientGlobals + 15) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(v2 + 8))();
  }
  v3 = *((_QWORD *)gPtClientGlobals + 15) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(v3 + 8))();
  }
  v4 = gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 15) = 0LL;
  ExFreePoolWithTag(v4, 'lGsF');
}
