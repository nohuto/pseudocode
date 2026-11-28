/*
 * XREFs of IppCreateSubInterfaceSplitList @ 0x1C01807E8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 * Callees:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C000350C (IppFindOrCreateNeighborUnderLock.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 */

__int64 *__fastcall IppCreateSubInterfaceSplitList(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  __int64 v5; // rcx
  char v6; // r12
  __int64 v7; // rdi
  _QWORD **v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *i; // rsi
  PSLIST_ENTRY ClonePacket; // rdi
  __int64 NeighborUnderLock; // rax
  char v15; // al
  __int64 *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 208);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(_BYTE *)(a1 + 176);
  *(_QWORD *)(a1 + 208) = 0LL;
  v18 = v5;
  *(_BYTE *)(a1 + 176) = v6 & 0x7F;
  v7 = v5 + 296;
  *a2 = 0LL;
  v8 = (_QWORD **)(v5 + 368);
  a2[1] = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i + 6) == 1 && i - 8 != *(_QWORD **)(v2 + 16) )
    {
      ClonePacket = IppCreateClonePacket(a1, v9, v10, v11);
      if ( ClonePacket )
      {
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v18, (__int64)(i - 8), v2 + 136, *(_DWORD *)(v2 + 36));
        ClonePacket[13].Next = (_SLIST_ENTRY *)NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          LOBYTE(ClonePacket[11].Next) |= 0x80u;
          *(_QWORD *)a2[1] = ClonePacket;
          a2[1] = ClonePacket;
        }
        else
        {
          IppCompleteAndFreePacketList(ClonePacket, 1);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = *(_BYTE *)(a1 + 176);
  *(_QWORD *)(a1 + 208) = v2;
  *(_BYTE *)(a1 + 176) = v6 ^ (v6 ^ v15) & 0x7F;
  result = (__int64 *)a2[1];
  *result = a1;
  a2[1] = a1;
  return result;
}
