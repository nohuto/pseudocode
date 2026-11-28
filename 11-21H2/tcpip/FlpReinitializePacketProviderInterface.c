/*
 * XREFs of FlpReinitializePacketProviderInterface @ 0x1C00A56FC
 * Callers:
 *     FlPnpEvent @ 0x1C00A53EC (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x1C00AB090 (FlRdmaPnpEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

char __fastcall FlpReinitializePacketProviderInterface(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 156);
  if ( (v1 & 2) == 0 )
  {
    if ( (v1 & 0x20) == 0 || (LOBYTE(v1) = v1 & 0x44, (_BYTE)v1 == 64) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 0, 1) == 1 )
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
      v1 = *(_DWORD *)(a1 + 156);
      if ( (v1 & 0x20) == 0 )
        LOBYTE(v1) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32)
                                                                                                + 216LL)
                                                                                    + 8LL)
                                                                        + 112LL))(
                       *(_QWORD *)(a1 + 208),
                       4LL,
                       0LL);
    }
  }
  return v1;
}
