/*
 * XREFs of IopCheckVpbMounted
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopDecrementDeviceObjectRef
 *     IopMountVolume
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopCheckVpbMounted(__int64 a1, struct _DEVICE_OBJECT *a2, UNICODE_STRING *a3, int *a4)
{
  KIRQL CurrentIrql; // bp
  _KLOCK_QUEUE_HANDLE *v9; // rcx
  _QWORD *v10; // rdx
  PVPB Vpb; // rdi
  int v12; // eax
  _KLOCK_QUEUE_HANDLE *v13; // rsi
  __int64 Next; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v17; // r9
  __int64 Lock; // rcx
  char v19; // al
  UCHAR v20; // dl
  int v21; // eax
  KIRQL v22; // al
  __int64 DeviceObject; // rcx
  __int64 DriverObject; // rcx
  unsigned __int8 v25; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v27; // r8
  int v28; // eax
  bool v29; // zf
  signed __int32 v30[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v32; // [rsp+68h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v17) = 4;
    }
    else
    {
      v17 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v17;
  }
  v9 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v9, (volatile __int64 *)v9->LockQueue.Lock);
  }
  else
  {
    v10 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v9->LockQueue.Lock, (__int64)v9);
    if ( v10 )
    {
      KxWaitForLockOwnerShip(v9, v10);
    }
  }
  Vpb = a2->Vpb;
  if ( (Vpb->Flags & 1) != 0 )
  {
LABEL_6:
    if ( (Vpb->Flags & 2) != 0 )
    {
      *a4 = -1073741790;
      Vpb = 0LL;
    }
    else
    {
      v12 = Vpb->ReferenceCount + 1;
      Vpb->ReferenceCount = v12;
      if ( v12 <= 0 )
      {
        DeviceObject = (__int64)Vpb->DeviceObject;
        if ( DeviceObject )
        {
          IoAddTriageDumpDataBlock(DeviceObject, (PVOID)0x150);
          DriverObject = (__int64)Vpb->DeviceObject->DriverObject;
          if ( DriverObject )
          {
            IoAddTriageDumpDataBlock(DriverObject, (PVOID)0x150);
            IoAddTriageDumpDataBlock(
              (__int64)Vpb->DeviceObject->DriverObject->DriverName.Buffer,
              (PVOID)Vpb->DeviceObject->DriverObject->DriverName.Length);
          }
        }
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Vpb, 7uLL, Vpb->ReferenceCount);
      }
    }
    v13 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(v13);
      Next = (__int64)v13->LockQueue.Next;
      if ( !v13->LockQueue.Next )
      {
        if ( v13 == (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                             (volatile signed __int64 *)v13->LockQueue.Lock,
                                             0LL,
                                             (signed __int64)v13) )
        {
          goto LABEL_11;
        }
        Next = KxWaitForLockChainValid(v13);
      }
      v13->LockQueue.Next = 0LL;
      Lock = (__int64)v13->LockQueue.Lock;
      if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), Lock)) & 4) != 0 )
      {
        _InterlockedOr(v30, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_11;
    }
    KiReleaseQueuedSpinLockInstrumented(v13, retaddr);
LABEL_11:
    if ( (_DWORD)KiIrqlFlags )
    {
      v25 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v27 = CurrentPrcb->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v29 = (v28 & v27[5]) == 0;
        v27[5] &= v28;
        if ( v29 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( !Vpb )
    {
      IopDecrementDeviceObjectRef((ULONG_PTR)a2, 0, 0);
    }
    return (__int64)Vpb;
  }
  while ( 1 )
  {
    KeReleaseQueuedSpinLock(9uLL, CurrentIrql);
    v19 = (*(_DWORD *)(a1 + 64) & 0x10) != 0;
    v32 = 0LL;
    v20 = !a3->Length && !*(_QWORD *)(a1 + 40);
    v21 = IopMountVolume((ULONG_PTR)a2, v20, 0, v19, (ULONG_PTR *)&v32);
    *a4 = v21;
    if ( v21 < 0 || v21 == 192 || v21 == 257 )
    {
      break;
    }
    result = v32;
    if ( v32 )
    {
      return result;
    }
    v22 = KeAcquireQueuedSpinLock(9uLL);
    Vpb = a2->Vpb;
    CurrentIrql = v22;
    if ( (Vpb->Flags & 1) != 0 )
    {
      goto LABEL_6;
    }
  }
  IopDecrementDeviceObjectRef((ULONG_PTR)a2, 0, 0);
  result = 0LL;
  if ( *a4 >= 0 )
  {
    *a4 = -1073741806;
  }
  return result;
}
