/*
 * XREFs of FlpNdisDirectRequest @ 0x1C01B69B0
 * Callers:
 *     FlpQuerySetInterfaceDirect @ 0x1C01B1E20 (FlpQuerySetInterfaceDirect.c)
 *     FlpSetDirectOid @ 0x1C01B2594 (FlpSetDirectOid.c)
 * Callees:
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B6A58 (FlpNdisDirectRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisDirectRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  unsigned int v11; // ebx
  int v12; // r8d

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisDirectRequestUnderReference(a1, a2, v12, a4, a5, a6, a7, a8);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
