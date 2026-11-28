/*
 * XREFs of FseWskOpCloseConnectionSocket @ 0x1C01C7040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C0157C84 (WPP_SF_qq.c)
 *     WPP_SF__guid_ @ 0x1C01C4F88 (WPP_SF__guid_.c)
 *     FseFreeSocketOpContext @ 0x1C01C6CA4 (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskOpCloseConnectionSocket(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // r14
  KIRQL v4; // al
  KIRQL v5; // bp
  __int64 v6; // rsi
  __int64 v7; // rcx

  v1 = P[4];
  v3 = *(_QWORD *)(v1 + 168);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80));
  v5 = v4;
  if ( *(_DWORD *)(v1 + 44) <= 1u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v3 + 24);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v5);
    FseFreeSocketOpContext(P);
  }
  else
  {
    *(_DWORD *)(v1 + 48) |= 8u;
    *(_DWORD *)(v1 + 44) = 1;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v4);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 72));
    v6 = **(_QWORD **)(v1 + 32);
    IoReuseIrp((PIRP)P[5], -1073741823);
    v7 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v7 - 16) = FseWskCloseIrpCompletionRoutine;
    *(_QWORD *)(v7 - 8) = P;
    *(_BYTE *)(v7 - 69) = -32;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v1 + 32,
        P);
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 8))(*(_QWORD *)(v1 + 32), P[5]);
  }
}
