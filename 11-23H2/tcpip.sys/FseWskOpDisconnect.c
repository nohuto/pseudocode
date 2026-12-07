/*
 * XREFs of FseWskOpDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseFreeSocketOpContext
 *     WPP_SF_qq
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0x22u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v1 + 32,
        P);
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v4);
    FseFreeSocketOpContext(P);
  }
  else
  {
    v5 = **(_QWORD **)(v1 + 32);
    *(_DWORD *)(v1 + 48) |= 2u;
    *(_DWORD *)(v1 + 44) = 2;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v3);
    IoReuseIrp((PIRP)P[5], STATUS_UNSUCCESSFUL);
    v6 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v6 - 16) = FseWskDisconnectIrpCompletionRoutine;
    *(_QWORD *)(v6 - 8) = P;
    *(_BYTE *)(v6 - 69) = -32;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0x23u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v1 + 32,
        P);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v5 + 64))(*(_QWORD *)(v1 + 32), 0LL, 1LL, P[5]);
  }
}
