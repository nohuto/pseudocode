/*
 * XREFs of FseWskOpDisconnect @ 0x1C01CF8C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C01667A4 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1C01CF3B4 (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskOpDisconnect(_QWORD *P)
{
  __int64 v1; // rbx
  KIRQL v3; // al
  KIRQL v4; // bp
  __int64 v5; // r14
  __int64 v6; // rcx

  v1 = P[4];
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80));
  v4 = v3;
  if ( *(_DWORD *)(v1 + 44) <= 2u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v1 + 32,
        P);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v4);
    FseFreeSocketOpContext(P);
  }
  else
  {
    v5 = **(_QWORD **)(v1 + 32);
    *(_DWORD *)(v1 + 48) |= 2u;
    *(_DWORD *)(v1 + 44) = 2;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v3);
    IoReuseIrp((PIRP)P[5], -1073741823);
    v6 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v6 - 16) = FseWskDisconnectIrpCompletionRoutine;
    *(_QWORD *)(v6 - 8) = P;
    *(_BYTE *)(v6 - 69) = -32;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v1 + 32,
        P);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v5 + 64))(*(_QWORD *)(v1 + 32), 0LL, 1LL, P[5]);
  }
}
