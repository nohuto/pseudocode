/*
 * XREFs of IoDisconnectInterrupt
 * Callers:
 *     DifIoDisconnectInterruptWrapper
 *     IoDisconnectInterruptEx
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopAcquireReleaseConnectLockInternal
 *     IopDestroyActiveConnectBlock
 *     IopDestroyPassiveInterruptBlock
 *     IopInitializeActiveConnectBlock
 *     KeBugCheckEx
 *     KeDisconnectInterrupt
 *     KeFreeInterrupt
 *     KeLeaveCriticalRegionThread
 *     KeRemoveQueueDpc
 *     KeWaitForSingleObject
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PnpTraceInterruptConnection
 */

void __stdcall IoDisconnectInterrupt(PKINTERRUPT InterruptObject)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbp
  PSLIST_ENTRY *p_InternalState; // rsi
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  struct _KTHREAD *v10; // r10
  char v11; // dl
  int *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  _WORD *v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rdi
  _WORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD v22[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v22, 0, sizeof(v22));
  KeRemoveQueueDpc((PRKDPC)&InterruptObject[1].MessageServiceRoutine);
  IopInitializeActiveConnectBlock((__int64)&InterruptObject[-1].IsrDpcStats.IsrCount, v22);
  v2 = InterruptObject[-1].IsrDpcStats.IsrTimeStart
     - ((InterruptObject[-1].IsrDpcStats.IsrTimeStart >> 1) & 0x5555555555555555LL);
  v3 = (0x101010101010101LL
      * (((v2 & 0x3333333333333333LL)
        + ((v2 >> 2) & 0x3333333333333333LL)
        + (((v2 & 0x3333333333333333LL) + ((v2 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
  if ( v22[3] )
  {
    IopAcquireReleaseConnectLockInternal((__int64)v22, 1, 0);
  }
  p_InternalState = (PSLIST_ENTRY *)&InterruptObject[1].InternalState;
  KeDisconnectInterrupt(
    (__int64 *)&InterruptObject[1].InternalState,
    v3,
    (_KEVENT *)&InterruptObject[-1].IsrDpcStats.IsrCount);
  if ( v22[3] )
  {
    IopAcquireReleaseConnectLockInternal((__int64)v22, 0, 0);
  }
  if ( LOBYTE(InterruptObject[1].Type) )
  {
    IopDestroyPassiveInterruptBlock(HIDWORD(InterruptObject[-1].IsrDpcStats.DpcTime));
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( LOBYTE(InterruptObject[1].Type) )
  {
    v10 = KeGetCurrentThread();
    v11 = 0;
    if ( (char)v3 <= 0 )
    {
      goto LABEL_22;
    }
    v12 = &InterruptObject[1].InternalState;
    v13 = v3;
    do
    {
      v14 = *(_QWORD *)v12;
      v12 += 2;
      if ( *(struct _KTHREAD **)(v14 + 152) == v10 )
      {
        v11 = 1;
      }
      --v13;
    }
    while ( v13 );
    if ( !v11 )
    {
LABEL_22:
      KeWaitForSingleObject(&InterruptObject[1].InterruptListEntry, Executive, 0, 0, 0LL);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v6 = *(_QWORD *)&InterruptObject[1].Number;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 312);
    v8 = *(_QWORD *)(v7 + 40);
    if ( !v8 || (*(_DWORD *)(v8 + 396) & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)&InterruptObject[1].Number, (PVOID)*(unsigned __int16 *)(v6 + 2));
      v15 = *(_QWORD *)(v6 + 8);
      if ( v15 )
      {
        IoAddTriageDumpDataBlock(v15, (PVOID)(unsigned int)*(__int16 *)(v15 + 2));
        v16 = (_WORD *)(*(_QWORD *)(v6 + 8) + 56LL);
        if ( *v16 )
        {
          IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v6 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v6 + 8) + 56LL));
        }
      }
      v17 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
      if ( v17 )
      {
        v18 = (unsigned __int16 *)(v17 + 40);
        IoAddTriageDumpDataBlock(v17, (PVOID)0x388);
        if ( *v18 )
        {
          IoAddTriageDumpDataBlock((__int64)v18, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v18 + 1), (PVOID)*v18);
        }
        v19 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL) + 56LL);
        if ( *v19 )
        {
          IoAddTriageDumpDataBlock((__int64)v19, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL) + 56LL));
        }
        v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL) + 16LL);
        if ( v20 && *(_WORD *)(v20 + 56) )
        {
          IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2);
          v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 64), (PVOID)*(unsigned __int16 *)(v21 + 56));
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, v6, 0LL, 0LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(v7 + 96), 0xFFFFFFFF);
    *(_QWORD *)&InterruptObject[1].Number = 0LL;
    ObfDereferenceObjectWithTag((PVOID)v6, 'TpnP');
  }
  if ( (char)v3 > 0 )
  {
    v9 = v3;
    do
    {
      KeFreeInterrupt(*p_InternalState);
      *p_InternalState++ = 0LL;
      --v9;
    }
    while ( v9 );
  }
  IopDestroyActiveConnectBlock((volatile signed __int32 *)v22);
  ExFreePoolWithTag(&InterruptObject[-1].IsrDpcStats, 0);
  PnpTraceInterruptConnection(0LL);
}
