/*
 * XREFs of FseSendRequestMessage @ 0x1C01C844C
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1C01C8320 (FseProcessRequestMessageCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1C01C6440 (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1C01C64D0 (FseRemoveMessageContextFromPartitionQueue.c)
 *     FseWskEnqueueOp @ 0x1C01C6FD8 (FseWskEnqueueOp.c)
 *     FseWskOpSendCommon @ 0x1C01C74D8 (FseWskOpSendCommon.c)
 *     PopulateResponseInMessageContext @ 0x1C01C90C4 (PopulateResponseInMessageContext.c)
 */

__int64 __fastcall FseSendRequestMessage(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v7; // r14
  volatile LONG *v10; // r15
  volatile LONG *v11; // r12
  KIRQL v12; // r13
  int v13; // r9d
  unsigned int v15; // esi
  volatile signed __int32 *v16; // rcx
  NTSTATUS v17; // eax
  KIRQL v18; // al
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  __int64 v25; // [rsp+88h] [rbp+10h]

  v7 = *(_QWORD *)(a2 + 16);
  v25 = *(_QWORD *)(a1 + 168);
  v10 = (volatile LONG *)(v25 + 80);
  v11 = (volatile LONG *)(a1 + 80);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v25 + 80));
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
        (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
        v7);
    FseQueueMessageContextInPartitionQueue(v25, a2, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
    ExReleaseSpinLockExclusive(v10, v12);
    v16 = (volatile signed __int32 *)(a2 + 112);
    if ( a6 )
      FseWskOpSendCommon(v16);
    else
      FseWskEnqueueOp((PSLIST_ENTRY)v16, (__int64)FseWskOpSend);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
        v7);
    goto LABEL_28;
  }
  if ( v13 == 4 )
    goto LABEL_15;
LABEL_7:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
      v13,
      *(_DWORD *)(a1 + 52));
  if ( a5 )
  {
    v15 = -1073741769;
    PopulateResponseInMessageContext(a2, 3221225527LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 64), 0xFFFFFFFF) == 1 )
      (*(void (**)(void))(a2 + 72))();
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    ExReleaseSpinLockExclusive(v10, v12);
    return v15;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids, v7);
  FseQueueMessageContextInPartitionQueue(v25, a2, 0, 0);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
  ExReleaseSpinLockExclusive(v10, v12);
LABEL_28:
  Timeout.QuadPart = -30000000LL;
  v17 = KeWaitForSingleObject((PVOID)(a2 + 40), Executive, 0, 0, &Timeout);
  v15 = v17;
  if ( v17 )
  {
    if ( v17 != 258 )
      return v15;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
        v7);
    v24 = 0LL;
    v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
    *(_BYTE *)(a2 + 32) = 1;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v18);
    v19 = v25;
    FseRemoveMessageContextFromPartitionQueue(v25, v7, 1, (__int64)&v24);
    v20 = v24;
    if ( v24 || (FseRemoveMessageContextFromPartitionQueue(v19, v7, 0, (__int64)&v24), (v20 = v24) != 0) )
    {
      v21 = v20 + 64;
      if ( !_InterlockedDecrement((volatile signed __int32 *)v21) )
        (*(void (**)(void))(v21 + 8))();
    }
    PopulateResponseInMessageContext(a2, 258LL);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids, v7);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 64), 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(a2 + 72))();
  return v15;
}
