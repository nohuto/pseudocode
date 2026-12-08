/*
 * XREFs of IopCopyCompleteReadIrp
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     IopCopyCompleteReadRequest
 *     IopDropIrp
 *     IopFreeIrpExtension
 *     IopProcessBufferedIoCompletion
 *     IopUnlockAndFreeMdl
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreAllApcsDisabled
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeReleaseQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     ObfDereferenceObjectWithTag
 */

char __fastcall IopCopyCompleteReadIrp(__int64 *a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // rbp
  char v4; // di
  int v5; // r15d
  int v6; // eax
  struct _MDL *v7; // rcx
  char v8; // bl
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  unsigned __int8 v18; // bl
  unsigned __int8 v19; // al
  struct _KPRCB *v20; // r9
  _DWORD *v21; // r8
  int v22; // eax
  KIRQL v23; // al
  __int64 v24; // rcx
  KIRQL v25; // r15
  __int64 *v26; // rdx
  __int64 **v27; // rax
  __int64 v28; // r9
  __int64 v29; // rbx
  unsigned int v30; // ebp
  unsigned int v31; // r8d
  __int64 v32; // rcx
  char v34; // [rsp+40h] [rbp-58h]
  int v35; // [rsp+44h] [rbp-54h]
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp+10h] BYREF
  int v38; // [rsp+B0h] [rbp+18h]
  char v39; // [rsp+B8h] [rbp+20h]

  v38 = a3;
  BugCheckParameter2 = a2;
  v3 = *a1;
  v4 = 0;
  v5 = a3;
  v6 = *(_DWORD *)(*a1 + 48);
  v7 = *(struct _MDL **)(*a1 + 8);
  v8 = *(_BYTE *)(v3 + 68);
  v9 = *(unsigned int *)(v3 + 56);
  v10 = *(_QWORD *)(v3 + 152);
  v11 = *(_QWORD *)(v3 + 112);
  v35 = v6;
  v34 = *(_BYTE *)(v3 + 65);
  v39 = v8;
  if ( v7 )
  {
    IopUnlockAndFreeMdl(v7);
    *(_QWORD *)(v3 + 8) = 0LL;
  }
  IopProcessBufferedIoCompletion((PIRP)v3);
  if ( v10 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 1496));
    KxReleaseSpinLock((volatile signed __int64 *)(v10 + 1496));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v12 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v12);
    v8 = v39;
    v5 = v38;
  }
  if ( (struct _KTHREAD *)v10 != KeGetCurrentThread()
    || KeAreAllApcsDisabled()
    || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    if ( !v8 )
    {
      KeInitializeApc(
        v3 + 120,
        (struct _KTHREAD *)v10,
        *(char *)(v3 + 70),
        (__int64)IopCopyCompleteReadRequest,
        (__int64)IopCopyAbortCopyReadRequest,
        0LL,
        0,
        0LL);
      KeInsertQueueApc(v3 + 120, BugCheckParameter2, 0LL, v5);
      goto LABEL_36;
    }
  }
  else if ( !v8 )
  {
    v18 = KeGetCurrentIrql();
    __writecr8(1uLL);
    IopCopyCompleteReadRequest(v3 + 120, 0LL, 0LL, &BugCheckParameter2, 0LL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && v18 <= 0xFu && v19 >= 2u )
      {
        v20 = KeGetCurrentPrcb();
        v21 = v20->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << (v18 + 1));
        v17 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v20);
        }
      }
    }
    __writecr8(v18);
    goto LABEL_36;
  }
  v23 = KeAcquireQueuedSpinLock(0xBuLL);
  v24 = IopDeadIrps;
  v25 = v23;
  if ( (__int64 *)IopDeadIrps != &IopDeadIrps )
  {
    while ( 1 )
    {
      v26 = *(__int64 **)v24;
      if ( v24 - 32 == v3 )
      {
        break;
      }
      v24 = *(_QWORD *)v24;
      if ( v26 == &IopDeadIrps )
      {
        goto LABEL_28;
      }
    }
    v27 = *(__int64 ***)(v24 + 8);
    if ( v26[1] != v24 || *v27 != (__int64 *)v24 )
    {
      __fastfail(3u);
    }
    *v27 = v26;
    v26[1] = (__int64)v27;
    *(_QWORD *)(v24 + 8) = v24;
    *(_QWORD *)v24 = v24;
    ObfDereferenceObjectWithTag((PVOID)v10, 'tlfD');
    goto LABEL_33;
  }
LABEL_28:
  if ( v10 )
  {
    KeInitializeApc(
      v3 + 120,
      (struct _KTHREAD *)v10,
      *(char *)(v3 + 70),
      (__int64)IopCopyCompleteReadRequest,
      (__int64)IopCopyAbortCopyReadRequest,
      0LL,
      0,
      0LL);
    KeInsertQueueApc(v3 + 120, BugCheckParameter2, 0LL, v38);
    KeReleaseQueuedSpinLock(0xBuLL, v25);
LABEL_36:
    v8 = v39;
    goto LABEL_37;
  }
LABEL_33:
  KeReleaseQueuedSpinLock(0xBuLL, v25);
  IopDropIrp((PIRP)v3, BugCheckParameter2);
LABEL_37:
  if ( v35 < 0 || v8 )
  {
    *(_DWORD *)(*(_QWORD *)(v11 - 40) + 48LL) = v35;
    *(_BYTE *)(*(_QWORD *)(v11 - 40) + 65LL) = v34;
    v32 = *(_QWORD *)(v11 - 40);
    *a1 = v32;
    IopFreeIrpExtension(v32, 9, 1);
  }
  else
  {
    v28 = *(_QWORD *)(v11 - 40);
    v29 = *(_QWORD *)(v28 + 184);
    if ( (*(_DWORD *)(*(_QWORD *)(v11 - 24) + 80LL) & 8) != 0 )
    {
      v30 = *(_DWORD *)(v29 - 64);
      v31 = *(unsigned __int16 *)(*(_QWORD *)(v11 - 32) + 304LL);
      if ( !(_WORD)v31 )
      {
        v31 = 4096;
      }
      if ( v31 + v30 - 1 - (v31 + v30 - 1) % v31 < v30 )
      {
        v30 = v31 + v30 - 1 - (v31 + v30 - 1) % v31;
      }
      if ( (unsigned int)v9 < v30 )
      {
        memset((void *)(*(_QWORD *)(v28 + 112) + v9), 0, v30 - (unsigned int)v9);
      }
      *(_DWORD *)(v29 - 64) = v30;
    }
    else
    {
      *(_DWORD *)(v29 - 64) = v9;
    }
    *(_QWORD *)(v11 - 48) = v11 - 40;
    *(_QWORD *)(v11 - 56) = IopQueueCopyWrite;
    *(_QWORD *)(v11 - 72) = 0LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 - 72), CriticalWorkQueue);
    return 1;
  }
  return v4;
}
