/*
 * XREFs of FseSendRequestMessage @ 0x1C01D1BA4
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1C01D1A78 (FseProcessRequestMessageCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1C01CFA00 (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1C01CFA90 (FseRemoveMessageContextFromPartitionQueue.c)
 *     FseWskEnqueueOp @ 0x1C01D0598 (FseWskEnqueueOp.c)
 *     FseWskOpSendCommon @ 0x1C01D0A98 (FseWskOpSendCommon.c)
 *     PopulateResponseInMessageContext @ 0x1C01D282C (PopulateResponseInMessageContext.c)
 */

__int64 __fastcall FseSendRequestMessage(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v7; // r15
  volatile LONG *v10; // r12
  volatile LONG *v11; // r13
  KIRQL v12; // si
  int v13; // r9d
  unsigned int v15; // esi
  volatile signed __int32 *v16; // rcx
  __int64 v17; // rdi
  NTSTATUS v18; // eax
  KIRQL v19; // al
  __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+90h] [rbp+8h] BYREF
  __int64 v26; // [rsp+98h] [rbp+10h]
  KIRQL OldIrql; // [rsp+A8h] [rbp+20h]

  v7 = *(_QWORD *)(a2 + 16);
  v26 = *(_QWORD *)(a1 + 168);
  v10 = (volatile LONG *)(v26 + 80);
  v11 = (volatile LONG *)(a1 + 80);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v26 + 80));
  v12 = OldIrql;
  ExAcquireSpinLockSharedAtDpcLevel(v11);
  v13 = *(_DWORD *)(a1 + 44);
  if ( a4 )
  {
    if ( v13 != 4 || *(_DWORD *)(a1 + 52) != 1 )
      goto LABEL_7;
LABEL_15:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
        v7);
    FseQueueMessageContextInPartitionQueue(v26, a2, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
    ExReleaseSpinLockExclusive(v10, OldIrql);
    v16 = (volatile signed __int32 *)(a2 + 112);
    if ( a6 )
      FseWskOpSendCommon(v16);
    else
      FseWskEnqueueOp((PSLIST_ENTRY)v16, (__int64)FseWskOpSend);
    v17 = a2 + 64;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
        v7);
    goto LABEL_28;
  }
  if ( v13 == 4 )
    goto LABEL_15;
LABEL_7:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
      v13,
      *(_DWORD *)(a1 + 52));
  if ( a5 )
  {
    v15 = -1073741769;
    PopulateResponseInMessageContext(a2, 3221225527LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 64), 0xFFFFFFFF) == 1 )
      (*(void (**)(void))(a2 + 72))();
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
    ExReleaseSpinLockExclusive(v10, OldIrql);
    return v15;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, v7);
  FseQueueMessageContextInPartitionQueue(v26, a2, 0, 0);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
  ExReleaseSpinLockExclusive(v10, v12);
  v17 = a2 + 64;
LABEL_28:
  Timeout.QuadPart = -30000000LL;
  v18 = KeWaitForSingleObject((PVOID)(a2 + 40), Executive, 0, 0, &Timeout);
  v15 = v18;
  if ( v18 )
  {
    if ( v18 != 258 )
      return v15;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
        v7);
    v25 = 0LL;
    v19 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
    *(_BYTE *)(a2 + 32) = 1;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v19);
    v20 = v26;
    FseRemoveMessageContextFromPartitionQueue(v26, v7, 1, (__int64)&v25);
    v21 = v25;
    if ( v25 || (FseRemoveMessageContextFromPartitionQueue(v20, v7, 0, (__int64)&v25), (v21 = v25) != 0) )
    {
      v22 = v21 + 64;
      if ( !_InterlockedDecrement((volatile signed __int32 *)v22) )
        (*(void (**)(void))(v22 + 8))();
    }
    PopulateResponseInMessageContext(a2, 258LL);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, v7);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(__int64))(v17 + 8))(v17);
  return v15;
}
