/*
 * XREFs of CcGetDirtyPagesHelper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CcReferenceSharedCacheMapFileObject
 *     CcUnpinFileDataEx
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall CcGetDirtyPagesHelper(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // r14
  int v11; // eax
  unsigned __int64 OldIrql; // rdi
  void *v13; // r15
  __int64 i; // rdi
  unsigned int v15; // r15d
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned __int64 v19; // rbx
  unsigned __int8 v20; // cl
  struct _KPRCB *v21; // r9
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  unsigned __int16 *P; // [rsp+40h] [rbp-C8h]
  __int64 v31; // [rsp+48h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  void *v37; // [rsp+90h] [rbp-78h]
  void (__fastcall *v38)(void *, __int64 *, __int64, __int64 *, __int64 *, __int64, __int64); // [rsp+98h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-68h]
  _DWORD *v40; // [rsp+A8h] [rbp-60h]
  _DWORD *v41; // [rsp+B0h] [rbp-58h]
  _DWORD *v42; // [rsp+B8h] [rbp-50h]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+128h] [rbp+20h] BYREF

  P = 0LL;
  v34 = 0LL;
  v46 = 0LL;
  v33 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v36 = a3[2];
  v35 = a3[3];
  v4 = *a3;
  v43 = *a3;
  v38 = (void (__fastcall *)(void *, __int64 *, __int64, __int64 *, __int64 *, __int64, __int64))a3[1];
  SpinLock = (PKSPIN_LOCK)(a1 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v8 = a1 + 704;
  v44 = a1 + 704;
  v9 = *(_QWORD *)(a1 + 704) - 120LL;
  v31 = v9;
  while ( 1 )
  {
    v10 = (_QWORD *)(v9 + 120);
    if ( v9 + 120 == v8 )
    {
      break;
    }
    v11 = *(_DWORD *)(v9 + 152);
    if ( (v11 & 0x800) != 0 )
    {
      KeBugCheckEx(0x34u, 0x42FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (v11 & 0x2000000) != 0 && *(_QWORD *)(v9 + 248) == v4
      || (v11 & 0x1000000) != 0 && **(_QWORD **)(v9 + 248) == v4 )
    {
      v40 = (_DWORD *)(v9 + 4);
      ++*(_DWORD *)(v9 + 4);
      v41 = (_DWORD *)(v9 + 544);
      ++*(_DWORD *)(v9 + 544);
      v42 = (_DWORD *)(v9 + 112);
      ++*(_DWORD *)(v9 + 112);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v24 = (v28 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v28;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
          v9 = v31;
        }
      }
      __writecr8(OldIrql);
      v13 = CcReferenceSharedCacheMapFileObject(v9);
      v37 = v13;
      ExAcquireFastMutex((PFAST_MUTEX)(v9 + 288));
      for ( i = *(_QWORD *)(v9 + 16) - 16LL; i + 16 != v9 + 16; i = *(_QWORD *)(i + 16) - 16LL )
      {
        if ( *(_WORD *)i == 765 && *(_BYTE *)(i + 2) )
        {
          v34 = *(_QWORD *)(i + 8);
          v15 = *(_DWORD *)(i + 4);
          v46 = *(_QWORD *)(i + 40);
          v33 = *(_QWORD *)(i + 48);
          ++*(_DWORD *)(i + 64);
          ExReleaseFastMutex((PFAST_MUTEX)(v9 + 288));
          if ( P )
          {
            CcUnpinFileDataEx(P, 1, 1);
            P = 0LL;
          }
          v16 = v15;
          v13 = v37;
          v38(v37, &v34, v16, &v46, &v33, v36, v35);
          if ( v46 )
          {
            v17 = a3[4];
            if ( !v17 || v46 < v17 )
            {
              a3[4] = v46;
            }
          }
          ExAcquireFastMutex((PFAST_MUTEX)(v9 + 288));
          v18 = *(_DWORD *)(i + 64);
          if ( v18 > 1 )
          {
            *(_DWORD *)(i + 64) = v18 - 1;
          }
          else
          {
            P = (unsigned __int16 *)i;
          }
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v9 + 288));
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v9 + 96), (unsigned __int64)v13, 0x63536343u);
      if ( P )
      {
        CcUnpinFileDataEx(P, 1, 1);
        P = 0LL;
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      --*v40;
      --*v41;
      --*v42;
      v4 = v43;
    }
    v9 = *v10 - 120LL;
    v31 = v9;
    v8 = v44;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
  v19 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v20 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && LockHandle.OldIrql <= 0xFu && v20 >= 2u )
    {
      v21 = KeGetCurrentPrcb();
      v22 = v21->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v24 = (v23 & v22[5]) == 0;
      v22[5] &= v23;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v21);
      }
    }
  }
  __writecr8(v19);
  return 1;
}
