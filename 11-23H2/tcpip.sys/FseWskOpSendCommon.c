/*
 * XREFs of FseWskOpSendCommon
 * Callers:
 *     FseSendRequestMessage
 *     FseWskOpSend
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HandleMessageSendFailure
 *     WPP_SF_
 *     WPP_SF_qq
 *     WPP_SF_qqP
 */

void __fastcall FseWskOpSendCommon(volatile signed __int32 *a1)
{
  __int64 v1; // rbx
  LONG *v3; // rbp
  KIRQL v4; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  _IRP *v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+3Ch] [rbp-2Ch]
  __int64 v16; // [rsp+40h] [rbp-28h]

  v1 = *((_QWORD *)a1 + 4);
  v3 = (LONG *)(*(_QWORD *)(v1 + 168) + 80LL);
  v4 = ExAcquireSpinLockExclusive(v3);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  if ( *(_BYTE *)(v1 + 64) || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids);
    }
    goto LABEL_14;
  }
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0x25u,
        (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
        v1 + 32,
        a1);
    }
LABEL_14:
    HandleMessageSendFailure((__int64)(a1 - 28), v5, v6);
    if ( _InterlockedExchangeAdd(a1 - 12, 0xFFFFFFFF) == 1 )
    {
      (*((void (**)(void))a1 - 5))();
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
    ExReleaseSpinLockExclusive(v3, v4);
    return;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  ExReleaseSpinLockExclusive(v3, v4);
  v15 = 0;
  v7 = (_IRP *)*((_QWORD *)a1 + 5);
  v8 = **(_QWORD **)(v1 + 32);
  v9 = *((_QWORD *)a1 + 9);
  v14 = 0;
  v16 = v9;
  v13 = *((_QWORD *)a1 + 7);
  IoReuseIrp(v7, STATUS_UNSUCCESSFUL);
  v12 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 184LL);
  *(_QWORD *)(v12 - 16) = FseWskSendIrpCompletionRoutine;
  *(_QWORD *)(v12 - 8) = a1;
  *(_BYTE *)(v12 - 69) = -32;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_qqP(WPP_GLOBAL_Control->Logger, v10, v11, v1 + 32, (__int64)a1, v16);
  }
  (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(v8 + 48))(
    *(_QWORD *)(v1 + 32),
    &v13,
    0LL,
    *((_QWORD *)a1 + 5));
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v1 + 72));
}
