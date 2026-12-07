/*
 * XREFs of PnpRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopReleaseDeviceResources
 *     IopRemoveDevice
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PiDmaGuardProcessPostRemove
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipIsProblemReadonly
 *     PipRestoreDevNodeState
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpDeleteAllDependencyRelations
 *     PnpDisableDeviceInterfaces
 *     PnpUnloadAttachedDriver
 *     PpHotSwapInitRemovalPolicy
 *     PpProfileCommitTransitioningDock
 */

void __fastcall PnpRemoveLockedDeviceNode(ULONG_PTR MaxDataSize, unsigned int a2, int a3)
{
  _QWORD *v3; // r15
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  _QWORD *Pool2; // rdi
  _BYTE *v11; // r12
  unsigned int v12; // esi
  _BYTE *v13; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // r14
  _QWORD *v16; // r15
  KIRQL v17; // r8
  __int64 *v18; // rdx
  __int64 i; // rcx
  __int64 v20; // rax
  PVOID *v21; // r14
  KIRQL v22; // al
  KIRQL v23; // al
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rsi
  __int64 v29; // rcx
  _QWORD *v30; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD **)(MaxDataSize + 32);
  v30 = v3;
  v6 = 0;
  PpHotSwapInitRemovalPolicy(MaxDataSize);
  v8 = *(_QWORD *)(v7 + 8);
  if ( v8 )
  {
    do
    {
      v27 = *(_DWORD *)(v8 + 396);
      v28 = *(_QWORD *)v8;
      if ( (v27 & 0x10) != 0 )
      {
        v27 &= ~0x10u;
        *(_DWORD *)(v8 + 396) = v27;
      }
      if ( *(_QWORD *)(v8 + 416) || *(_QWORD *)(v8 + 544) || (v27 & 0x40) != 0 )
      {
        PipSetDevNodeUserFlags(v8, 512);
        IopRemoveDevice(*(PDEVICE_OBJECT *)(v8 + 32), 2);
        PipClearDevNodeUserFlags(v8, 512);
        IopReleaseDeviceResources(v8, 0);
      }
      PipSetDevNodeState(v8, 790);
      v8 = v28;
    }
    while ( v28 );
  }
  if ( (unsigned int)(*(_DWORD *)(MaxDataSize + 300) - 784) <= 1 )
  {
    if ( *(_DWORD *)(MaxDataSize + 304) == 787 )
    {
      return;
    }
    PipRestoreDevNodeState(MaxDataSize);
  }
  if ( *(_DWORD *)(MaxDataSize + 300) != 790 )
  {
    JUMPOUT(0x1403B9A8FLL);
  }
  v9 = v3[3];
  while ( v9 )
  {
    v9 = *(_QWORD *)(v9 + 24);
    ++v6;
  }
  Pool2 = 0LL;
  v11 = 0LL;
  if ( v6 )
  {
    v12 = 8 * v6 + 16;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'edpP');
    if ( Pool2 )
    {
      v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'edpP');
      v11 = v13;
      if ( v13 )
      {
        v14 = (_QWORD *)v3[3];
        v15 = Pool2;
        v16 = v13;
        while ( v14 )
        {
          ObfReferenceObjectWithTag(v14, 'tlfD');
          *v15++ = v14;
          *v16++ = v14[1];
          v14 = (_QWORD *)v14[3];
        }
        v3 = v30;
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
      }
    }
  }
  v17 = KeAcquireQueuedSpinLock(0xAuLL);
  v18 = Pool2;
  if ( Pool2 )
  {
    for ( i = *Pool2; i; i = *v18 )
    {
      *(_DWORD *)(*(_QWORD *)(i + 312) + 32LL) &= ~4u;
      v20 = *v18++;
      *(_DWORD *)(*(_QWORD *)(v20 + 312) + 32LL) |= 8u;
    }
  }
  *(_DWORD *)(v3[39] + 32LL) &= ~4u;
  *(_DWORD *)(v3[39] + 32LL) |= 8u;
  KeReleaseQueuedSpinLock(0xAuLL, v17);
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 && (unsigned int)(*(_DWORD *)(MaxDataSize + 568) - 3) <= 1 )
  {
    PpProfileCommitTransitioningDock(MaxDataSize, 3);
  }
  v21 = (PVOID *)Pool2;
  if ( Pool2 )
  {
    if ( *Pool2 )
    {
      do
      {
        v22 = KeAcquireQueuedSpinLock(0xAuLL);
        *(_DWORD *)(*((_QWORD *)*v21 + 39) + 32LL) &= ~8u;
        *(_DWORD *)(*((_QWORD *)*v21 + 39) + 32LL) |= 0x10u;
        KeReleaseQueuedSpinLock(0xAuLL, v22);
        PnpUnloadAttachedDriver(*(PVOID *)((char *)v21 + v11 - (_BYTE *)Pool2));
        ObfDereferenceObject(*v21++);
      }
      while ( *v21 );
    }
    ExFreePoolWithTag(Pool2, 0);
    ExFreePoolWithTag(v11, 0);
  }
  v23 = KeAcquireQueuedSpinLock(0xAuLL);
  *(_DWORD *)(v3[39] + 32LL) &= ~8u;
  *(_DWORD *)(v3[39] + 32LL) |= 0x10u;
  KeReleaseQueuedSpinLock(0xAuLL, v23);
  v24 = 788;
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    v24 = 790;
  }
  PipSetDevNodeState(MaxDataSize, v24);
  if ( a2
    && ((*(_DWORD *)(MaxDataSize + 396) & 0x6000) == 0
     || ((a2 - 22) & 0xFFFFFFFD) == 0
     || PipIsProblemReadonly(MaxDataSize, a2) && !PipIsProblemReadonly(v29, *(_DWORD *)(MaxDataSize + 404))) )
  {
    PipClearDevNodeProblem(MaxDataSize);
    PipSetDevNodeProblem(MaxDataSize, a2, a3);
  }
  if ( (*(_DWORD *)(MaxDataSize + 396) & 0x10) == 0 )
  {
    PnpDeleteAllDependencyRelations(v3);
  }
  PiDmaGuardProcessPostRemove(MaxDataSize, a2, 1);
  v26 = *(_QWORD *)(MaxDataSize + 48);
  if ( v26 )
  {
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v25, v26, 23);
  }
}
