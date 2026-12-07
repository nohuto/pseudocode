/*
 * XREFs of FlpDestroyClientInterface
 * Callers:
 *     FlBindAdapter
 *     FlpDeleteInterfaceComplete
 *     FlPnpEvent
 *     FlpProcessIsolationConfiguration
 *     FlStatus
 *     FlUnbindAdapter
 * Callees:
 *     FlpDestroyInterface
 */

void __fastcall FlpDestroyClientInterface(_QWORD *P)
{
  __int64 v2; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v2 = P[6];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 56), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)v2);
  }
  v3 = (_EX_RUNDOWN_REF_CACHE_AWARE *)P[4];
  if ( v3 )
  {
    ExFreeCacheAwareRundownProtection(v3);
  }
  ExFreePoolWithTag(P, 0);
}
