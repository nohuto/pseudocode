/*
 * XREFs of TcpMatchControlReceive @ 0x1C0001B0C
 * Callers:
 *     TcpControlReceive @ 0x1C0001968 (TcpControlReceive.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0004814 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C0004AE4 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     InetInspectReceiveControlMessage @ 0x1C005E95C (InetInspectReceiveControlMessage.c)
 *     TcpTcbControlReceive @ 0x1C01523A4 (TcpTcbControlReceive.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, _QWORD *a2, __int16 a3, int a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  __int16 v8; // r14
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v15; // rdx
  __int16 v16; // ax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+58h] [rbp-30h] BYREF

  v5 = a2[3];
  v7 = a2[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = a4;
  Context.Signature = 0LL;
  v10 = (unsigned int)TcpComputeHashKey(a1, v7, v5, a4, a3, 1);
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v12 = v11;
  for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 8), (unsigned int)v10, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v12 + 8), &Context) )
  {
    if ( !i )
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v8 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v15 = p_Blink[3];
      if ( v15->Flink[1].Flink == *(_LIST_ENTRY **)(a2[4] + 16LL) )
      {
        if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v15[1].Flink, a2[3]) )
          break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*((_DWORD *)p_Blink + 29) & 4) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       (_DWORD)p_Blink,
                       (unsigned int)p_Blink[114],
                       *(unsigned __int16 *)(a1 + 24),
                       6,
                       a3,
                       v8,
                       (__int64)a2) )
  {
    TcpTcbControlReceive(a1, p_Blink, a2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    TcpDereferenceTcb(p_Blink);
  }
  v16 = *((_WORD *)p_Blink + 392);
  if ( v16 )
  {
    if ( (v16 & 1) != 0 )
      ++p_Blink[117]->Flink[1].Blink;
  }
}
