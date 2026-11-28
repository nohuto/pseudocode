/*
 * XREFs of IppLbEnqueueAdaptiveOrWorkerMode @ 0x1C0183E18
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IppLbEnqueueAdaptiveOrWorkerMode(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 v7; // rdx
  __int64 v9; // rbx
  struct _IO_WORKITEM *v10; // rbp
  KIRQL v11; // al
  _SLIST_ENTRY *v12; // rcx
  KIRQL v13; // si
  unsigned int v14; // eax
  bool v15; // zf
  __int128 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]

  v4 = *(unsigned __int8 *)(a1 + 19729);
  Parameter = 0LL;
  v17 = 0LL;
  v7 = a4 % v4;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 20160) + 8 * v7);
  v10 = *(struct _IO_WORKITEM **)(*(_QWORD *)(a1 + 20168) + 8LL * (unsigned int)v7);
  v11 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(*(_QWORD *)(a1 + 20160) + 8LL * (unsigned int)v7));
  v12 = *(_SLIST_ENTRY **)a2;
  v13 = v11;
  v14 = *(_DWORD *)(v9 + 24);
  if ( v14 <= *(_DWORD *)(a1 + 19736) )
  {
    if ( v12 )
    {
      **(_QWORD **)(v9 + 16) = v12;
      *(_QWORD *)(v9 + 16) = *(_QWORD *)(a2 + 8);
      v14 = *(_DWORD *)(v9 + 24);
    }
    v15 = *(_BYTE *)(v9 + 28) == 0;
    *(_DWORD *)(v9 + 24) = a3 + v14;
    if ( v15 )
    {
      if ( *(_DWORD *)(a1 + 19732) == 1 )
      {
        IoQueueWorkItem(v10, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v9);
        *(_BYTE *)(v9 + 28) |= 2u;
      }
      else
      {
        *(_BYTE *)(v9 + 28) = 1;
        *(_QWORD *)&Parameter = v9;
        *((_QWORD *)&Parameter + 1) = v10;
        LOBYTE(v17) = v13;
        KeExpandKernelStackAndCalloutEx(
          (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
          &Parameter,
          0x4800uLL,
          0,
          *(PVOID *)(v9 + 32));
        *(_BYTE *)(v9 + 28) &= ~1u;
      }
    }
  }
  else
  {
    IppCompleteAndFreePacketList(v12, 1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v9, v13);
}
