/*
 * XREFs of TcpMatchControlReceive @ 0x1C012ED3C
 * Callers:
 *     TcpControlReceive @ 0x1C012E880 (TcpControlReceive.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C001CE04 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00AF704 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3DD0 (InetInspectReceiveControlMessage.c)
 *     TcpTcbControlReceive @ 0x1C012F164 (TcpTcbControlReceive.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v10; // ebx
  PKSPIN_LOCK *v11; // rax
  PKSPIN_LOCK *v12; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  __int64 *v15; // rdx
  __int16 v16; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+58h] [rbp-30h] BYREF

  v5 = a2[3];
  v7 = a2[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  Context.Signature = 0LL;
  v10 = TcpComputeHashKey(a1, v7, v5, a4, a3, 1);
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v12 = v11;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v12[1], &Context) )
  {
    if ( !i )
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    p_Blink = (__int64)&i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a4 && *(_WORD *)(p_Blink + 112) == a3 && *(_QWORD *)(p_Blink + 16) == a1 )
    {
      v15 = *(__int64 **)(p_Blink + 24);
      if ( *(_QWORD *)(*v15 + 16) == *(_QWORD *)(a2[4] + 16LL)
        && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), v15[2], a2[3]) )
      {
        break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       p_Blink,
                       *(_QWORD *)(p_Blink + 808),
                       *(_WORD *)(a1 + 24),
                       6,
                       a3,
                       a4,
                       (__int64)a2) )
  {
    TcpTcbControlReceive(a1, p_Blink, a2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    TcpDereferenceTcb(p_Blink);
  }
  v16 = *(_WORD *)(p_Blink + 680);
  if ( v16 )
  {
    if ( (v16 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(p_Blink + 832) + 24LL);
  }
}
