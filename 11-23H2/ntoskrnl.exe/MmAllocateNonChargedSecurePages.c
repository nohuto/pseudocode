/*
 * XREFs of MmAllocateNonChargedSecurePages
 * Callers:
 *     PspIumAllocatePartitionState
 *     PspIumReplenishPartitionPages
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiAcquireNonPagedResources
 *     MiCheckSlabPfnBitmap
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializeMdlPfn
 *     MiInitializePageColorBase
 *     MiLockPageInline
 *     MiPartitionObjectToPartition
 *     MiReturnCommit
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 */

void __fastcall MmAllocateNonChargedSecurePages(void **a1, int a2, unsigned int *a3, __int64 *a4)
{
  void ***v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r13d
  signed __int32 v12; // ecx
  unsigned int v13; // ebx
  __int64 SlabPage; // rax
  __int64 Page; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // r15
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  bool v23; // zf
  __int64 updated; // rax
  __int64 *v25; // r15
  unsigned __int64 v26; // rbx
  struct _KPRCB *v27; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v29; // eax
  __int128 v30; // [rsp+30h] [rbp-48h] BYREF
  char v31; // [rsp+88h] [rbp+10h] BYREF
  __int64 *v32; // [rsp+98h] [rbp+20h]

  v32 = a4;
  v30 = 0LL;
  v31 = 0;
  v6 = MiPartitionObjectToPartition(a1, 1, &v31);
  v7 = (__int64)v6;
  if ( a2 && (int)MiAcquireNonPagedResources(v6, *a3, 0LL, 2LL) < 0 )
  {
    *a3 = 0;
  }
  v8 = 0;
  MiInitializePageColorBase(0LL, 0, (__int64)&v30);
  if ( *a3 )
  {
    do
    {
      v11 = 9;
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)v30, 1u);
      v13 = DWORD2(v30) & v12 | HIDWORD(v30);
      if ( (*(_DWORD *)(v7 + 4) & 8) == 0
        || (SlabPage = MiGetSlabPage(v7, 2u, v13, 10, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0),
            Page = SlabPage,
            SlabPage == -1) )
      {
        Page = MiGetPage(v7, v13, 512);
        if ( Page == -1 )
        {
          break;
        }
      }
      else
      {
        v11 = 11;
        if ( (unsigned int)MiCheckSlabPfnBitmap(48 * SlabPage - 0x220000000000LL, 1LL, 1) )
        {
          v11 = 15;
        }
      }
      v16 = 48 * Page - 0x220000000000LL;
      *(_QWORD *)(v16 + 16) = ZeroPte;
      v17 = *(_QWORD *)(v16 + 40) & 0x7FFFFF0000000000LL;
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v16 + 40) = v17 | 0x3FFFFFFFFELL;
      if ( !a2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 456));
      }
      v18 = (unsigned __int8)MiLockPageInline(48 * Page - 0x220000000000LL);
      MiInitializeMdlPfn(48 * Page - 0x220000000000LL, 131584);
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v18 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
          v23 = (v22 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v22;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v18);
      updated = MiUpdatePageFileHighInPte(*(_QWORD *)(v16 + 16), v11);
      v25 = v32;
      ++v8;
      *(_QWORD *)(v16 + 16) = updated;
      *v25 = Page;
      v32 = v25 + 1;
    }
    while ( v8 < *a3 );
  }
  if ( a2 && v8 < *a3 )
  {
    v26 = *a3 - v8;
    MiReturnCommit(v7, v26, v9, v10);
    if ( (unsigned __int16 *)v7 == MiSystemPartition )
    {
      v27 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v27->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        if ( v26 + CachedResidentAvailable <= 0x100 && v26 < 0x80000 )
        {
          do
          {
            v29 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v27->CachedResidentAvailable,
                    v26 + CachedResidentAvailable,
                    CachedResidentAvailable);
            v23 = (_DWORD)CachedResidentAvailable == v29;
            LODWORD(CachedResidentAvailable) = v29;
            if ( v23 )
            {
              goto LABEL_34;
            }
          }
          while ( v29 != -1 && v26 + v29 <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v27->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v26 += (int)CachedResidentAvailable - 192;
        }
      }
    }
    if ( v26 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 17280), v26);
    }
  }
LABEL_34:
  *a3 = v8;
  if ( v31 )
  {
    PsDereferencePartition(*(_QWORD *)(v7 + 200));
  }
}
