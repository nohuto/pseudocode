/*
 * XREFs of FlpReinitializePacketProviderInterface @ 0x1C009C798
 * Callers:
 *     FlPnpEvent @ 0x1C009C52C (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x1C00A3510 (FlRdmaPnpEvent.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpReinitializePacketProviderInterface(__int64 a1)
{
  int v2; // ebp
  int v3; // edi
  char v4; // si
  bool v5; // bp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  v2 = *(_DWORD *)(a1 + 160);
  v3 = *(_DWORD *)(a1 + 156);
  v4 = *(_BYTE *)(a1 + 160) & 1;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  v5 = (v2 & 2) != 0;
  KeLowerIrql(NewIrql);
  if ( (v3 & 2) == 0 && (!v4 || v5 && (v3 & 4) == 0) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), 0, 1) == 1 )
    {
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 64));
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
    }
    if ( !v4 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                      + 112LL))(
        *(_QWORD *)(a1 + 216),
        4LL,
        0LL);
  }
}
