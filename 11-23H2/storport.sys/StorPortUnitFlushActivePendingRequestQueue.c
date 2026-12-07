/*
 * XREFs of StorPortUnitFlushActivePendingRequestQueue
 * Callers:
 *     RaUnitDeregisterFromIdleDetection
 * Callees:
 *     RaidUnitCheckAndAcquirePoFx
 *     RaUnitStartResetIo
 */

void __fastcall StorPortUnitFlushActivePendingRequestQueue(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rsi
  _QWORD *v4; // rcx
  _IRP *v5; // rbp
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  unsigned int FullCreateOptions; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  KIRQL v11; // bl

  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    while ( 1 )
    {
      v2 = (_QWORD *)(*(_QWORD *)(a1 + 1792) + 80LL);
      if ( (_QWORD *)*v2 == v2 )
      {
        break;
      }
      v3 = *(_QWORD **)(*(_QWORD *)(a1 + 1792) + 88LL);
      v4 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v3 != v2 || (_QWORD *)*v4 != v3 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 88LL) = v4;
      *v4 = v2;
      v5 = (_IRP *)v3[2];
      SecurityContext = v5->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
      if ( (_BYTE)FullCreateOptions == 40 )
      {
        FullCreateOptions = SecurityContext->FullCreateOptions;
      }
      v8 = FullCreateOptions - 16;
      if ( !v8 || (v9 = v8 - 2) == 0 || (v10 = v9 - 1) == 0 || v10 == 13 )
      {
        v11 = KfRaiseIrql(2u);
        RaUnitStartResetIo(*(_QWORD *)(a1 + 8), v5, a1 + 1744);
        KeLowerIrql(v11);
      }
      ExFreePoolWithTag(v3, 'OPaR');
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
}
