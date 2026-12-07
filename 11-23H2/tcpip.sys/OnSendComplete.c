/*
 * XREFs of OnSendComplete
 * Callers:
 *     FseWskSendIrpCompletionRoutine
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseAllocateSocketOpContext
 *     FseWskEnqueueOp
 *     HandleMessageSendFailure
 *     WPP_SF__guid_d
 */

__int64 __fastcall OnSendComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  __int64 v5; // rbp
  LONG *v6; // r14
  KIRQL v7; // al
  __int64 v8; // rdx
  int SocketOpContext; // eax
  KIRQL v10; // al
  LONG *v11; // rcx
  KIRQL v12; // bl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-28h]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 - 112;
  if ( *(int *)(a2 + 48) < 0 )
  {
    v4 = *(_QWORD *)(v2 + 144);
    ListEntry = 0LL;
    v5 = *(_QWORD *)(v4 + 168);
    v6 = (LONG *)(v4 + 80);
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 80));
    *(_DWORD *)(v4 + 48) |= 0x20u;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 80), v7);
    SocketOpContext = FseAllocateSocketOpContext(v4, v8, 0, 0, (char **)&ListEntry);
    if ( SocketOpContext >= 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v16) = *(_DWORD *)(a2 + 48);
        WPP_SF__guid_d(
          WPP_GLOBAL_Control->Logger,
          0x14u,
          (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
          v5 + 24,
          v16);
      }
      FseWskEnqueueOp(ListEntry, (__int64)FseWskOpCloseConnectionSocket);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v16) = SocketOpContext;
      WPP_SF__guid_d(
        WPP_GLOBAL_Control->Logger,
        0x13u,
        (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
        v5 + 24,
        v16);
    }
    v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 80));
    v11 = (LONG *)(v4 + 80);
    v12 = v10;
    ExAcquireSpinLockSharedAtDpcLevel(v11);
    HandleMessageSendFailure(v2, v13, v14);
    ExReleaseSpinLockSharedFromDpcLevel(v6);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 80), v12);
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 64), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return (*(__int64 (**)(void))(v2 + 72))();
  }
  return result;
}
