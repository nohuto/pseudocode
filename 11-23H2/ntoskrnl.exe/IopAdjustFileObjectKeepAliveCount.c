/*
 * XREFs of IopAdjustFileObjectKeepAliveCount
 * Callers:
 *     IoDecrementKeepAliveCount
 *     IoIncrementKeepAliveCount
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetFileObjectExtension
 *     IopGetSetSpecificExtension
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall IopAdjustFileObjectKeepAliveCount(PFILE_OBJECT a1, __int64 a2, int a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *Pool2; // rbx
  _QWORD *v6; // rsi
  __int64 result; // rax
  unsigned int v11; // edi
  __int64 v12; // r14
  KIRQL v13; // al
  __int64 v14; // rdx
  __int64 *v15; // rcx
  _DWORD *v16; // rax
  bool v17; // cl
  int v18; // edx
  int v19; // edx
  unsigned __int8 CurrentIrql; // al
  KIRQL v21; // r14
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  __int64 FileObjectExtension; // [rsp+30h] [rbp-38h] BYREF
  KSPIN_LOCK *p_IrpListLock; // [rsp+38h] [rbp-30h]
  KIRQL v28; // [rsp+80h] [rbp+18h]

  FileObjectExtension = 0LL;
  Pool2 = 0LL;
  v6 = 0LL;
  if ( a3 )
  {
    result = IopGetSetSpecificExtension((__int64)a1, 1u, 0x20u, 1, &FileObjectExtension, 0LL);
    v11 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'aKoI');
    if ( Pool2 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'aKoI');
      if ( !v6 )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
      }
    }
    v12 = FileObjectExtension;
  }
  else
  {
    v11 = 0;
    FileObjectExtension = IopGetFileObjectExtension(a1, 1, 0LL);
    v12 = FileObjectExtension;
    if ( !FileObjectExtension )
    {
      return 3221225485LL;
    }
  }
  p_IrpListLock = &a1->IrpListLock;
  v13 = KeAcquireSpinLockRaiseToDpc(&a1->IrpListLock);
  v14 = *(_QWORD *)(v12 + 24);
  v28 = v13;
  if ( v14 )
  {
    v15 = *(__int64 **)(v12 + 24);
    while ( v15[1] != a2 )
    {
      v15 = (__int64 *)*v15;
      if ( !v15 )
      {
        goto LABEL_11;
      }
    }
    v18 = *((_DWORD *)v15 + 4);
    if ( a3 )
    {
      v19 = v18 + 1;
    }
    else
    {
      v19 = v18 - 1;
    }
    *((_DWORD *)v15 + 4) = v19;
    *a5 = v15[3];
    *a4 = v19;
  }
  else
  {
LABEL_11:
    if ( a3 )
    {
      if ( Pool2 )
      {
        *Pool2 = v14;
        *(_QWORD *)(v12 + 24) = Pool2;
        Pool2[1] = a2;
        *((_DWORD *)Pool2 + 4) = 1;
        Pool2[3] = v6;
        v6[3] = a2;
        v6[5] = a1;
        v17 = 0;
        if ( (a1->Flags & 0x20000000) != 0 )
        {
          v16 = a1->FileObjectExtension;
          if ( !v16 || (*v16 & 8) == 0 )
          {
            v17 = 1;
          }
        }
        Pool2 = 0LL;
        *((_BYTE *)v6 + 18) = v17;
        *a5 = v6;
        v6 = 0LL;
        *a4 = 1;
      }
      else
      {
        v11 = -1073741670;
      }
    }
    else
    {
      v11 = -1073741811;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)p_IrpListLock);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v21 = v28;
    if ( v28 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v24 = ~(unsigned __int16)(-1LL << (v28 + 1));
      v25 = (v24 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v24;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v21 = v28;
  }
  __writecr8(v21);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v11;
}
