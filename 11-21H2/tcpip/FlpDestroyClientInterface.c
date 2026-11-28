/*
 * XREFs of FlpDestroyClientInterface @ 0x1C01B0F9C
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlBindAdapter @ 0x1C00A3710 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlPnpEvent @ 0x1C00A53EC (FlPnpEvent.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01B0EE8 (FlpDeleteInterfaceComplete.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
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
