/*
 * XREFs of FlpDestroyClientInterface @ 0x1C01BB8E4
 * Callers:
 *     FlUnbindAdapter @ 0x1C00899C0 (FlUnbindAdapter.c)
 *     FlBindAdapter @ 0x1C008BB40 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 *     FlPnpEvent @ 0x1C009C52C (FlPnpEvent.c)
 *     FlStatus @ 0x1C009C990 (FlStatus.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01BB830 (FlpDeleteInterfaceComplete.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 */

void __fastcall FlpDestroyClientInterface(_QWORD *P)
{
  volatile signed __int32 *v2; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v2 = (volatile signed __int32 *)P[6];
  if ( _InterlockedExchangeAdd(v2 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v2);
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)P[4];
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  ExFreePoolWithTag(P, 0);
}
