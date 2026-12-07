/*
 * XREFs of MmAllocateSecureKernelPages
 * Callers:
 *     PspIumAllocatePhysicalPages
 * Callees:
 *     ExFreePoolWithTag
 *     KiRemoveSystemWorkPriorityKick
 *     MiAcquireNonPagedResources
 *     MiAllocatePool
 *     MiCheckSlabPfnBitmap
 *     MiGetSlabPage
 *     MiInitializeMdlPfn
 *     MiInitializePageColorBase
 *     MiLockPageInline
 *     MiPartitionObjectToPartition
 *     MiReplenishSlabAllocator
 *     MiReturnCommit
 *     MiUpdatePageFileHighInPte
 *     MmAllocatePartitionNodePagesForMdlEx
 *     PsDereferencePartition
 */

void ***__fastcall MmAllocateSecureKernelPages(
        void **BugCheckParameter2,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned __int64 v5; // r14
  void **PartitionObject; // r13
  unsigned __int64 v7; // rsi
  signed __int32 v8; // eax
  unsigned int v9; // r12d
  void ***result; // rax
  __int64 v11; // rbp
  struct _MDL *Pool; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  PMDL PartitionNodePagesForMdl; // r15
  PMDL v16; // r13
  __int64 v17; // r12
  __int64 *v18; // r14
  __int64 v19; // rax
  __int64 SlabPage; // rax
  unsigned int v21; // eax
  __int64 v22; // r13
  unsigned __int8 v23; // al
  __int64 v24; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  bool v29; // zf
  __int64 v30; // rdx
  __int64 v31; // r14
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // rax
  struct _KPRCB *v34; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v36; // eax
  struct _KPRCB *v37; // r8
  __int64 v38; // rdx
  signed __int32 v39; // eax
  char v40[4]; // [rsp+40h] [rbp-88h] BYREF
  int v41; // [rsp+44h] [rbp-84h]
  unsigned int v42; // [rsp+48h] [rbp-80h]
  _QWORD *v43; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v44; // [rsp+58h] [rbp-70h]
  unsigned __int64 v45; // [rsp+60h] [rbp-68h]
  __int128 v46; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int8 v50; // [rsp+E8h] [rbp+20h]

  v43 = 0LL;
  v5 = a2;
  PartitionObject = BugCheckParameter2;
  v40[0] = 0;
  v44 = 0LL;
  v46 = 0LL;
  v7 = 0LL;
  *a5 = 0;
  MiInitializePageColorBase(0LL, 0, (__int64)&v46);
  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)v46, 1u);
  v9 = DWORD2(v46) & v8 | HIDWORD(v46);
  v42 = v9;
  result = MiPartitionObjectToPartition(PartitionObject, 0, v40);
  v11 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  if ( (*((_DWORD *)result + 1) & 8) == 0 || (int)MiAcquireNonPagedResources(result, v5, 0LL, 2LL) < 0 )
  {
    goto LABEL_47;
  }
  v7 = v5;
  Pool = (struct _MDL *)MiAllocatePool(64LL, 8 * v5 + 48, 0x69646D4Du);
  PartitionNodePagesForMdl = Pool;
  if ( !Pool )
  {
    goto LABEL_31;
  }
  v16 = Pool + 1;
  v41 = 64;
  v17 = 8 * v5;
  v18 = (__int64 *)&Pool[1];
  v45 = (unsigned __int64)&Pool[1] + v17;
  if ( (unsigned __int64)&Pool[1] < v45 )
  {
    v19 = a3;
    do
    {
      SlabPage = MiGetSlabPage(v11, *((_DWORD *)MmSlabTypeToMiSlabType + v19), v42, 10, (__int64 *)&v43, 0);
      *v18 = SlabPage;
      if ( SlabPage == -1 )
      {
        if ( !v43 )
        {
          break;
        }
        v21 = v41;
        while ( !(unsigned int)MiReplenishSlabAllocator(v43, v17 >> 3, v21) )
        {
          if ( v18 != (__int64 *)&PartitionNodePagesForMdl[1] )
          {
            goto LABEL_27;
          }
          if ( (v41 & 0x40) == 0 )
          {
            break;
          }
          v21 = v41 & 0xFFFFFFBF;
          v41 &= ~0x40u;
        }
        --v18;
        v17 += 8LL;
      }
      else
      {
        v22 = 48 * SlabPage - 0x220000000000LL;
        v23 = MiLockPageInline(v22);
        v24 = *(_QWORD *)(v22 + 40);
        v50 = v23;
        *(_QWORD *)v22 = 0LL;
        *(_QWORD *)(v22 + 40) = v24 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFELL;
        *(_QWORD *)(v22 + 16) = ZeroPte;
        MiInitializeMdlPfn(v22, 512);
        _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v50 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v28 = ~(unsigned __int16)(-1LL << (v50 + 1));
            v29 = (v28 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v28;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v50);
        if ( (unsigned int)MiCheckSlabPfnBitmap(v22, 1LL, 1) )
        {
          v30 = 7LL;
        }
        else
        {
          --v7;
          v30 = 3LL;
          ++v44;
        }
        *(_QWORD *)(v22 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v22 + 16), v30);
      }
      v19 = a3;
      ++v18;
      v17 -= 8LL;
    }
    while ( (unsigned __int64)v18 < v45 );
LABEL_27:
    v16 = PartitionNodePagesForMdl + 1;
  }
  v31 = ((char *)v18 - (char *)v16) >> 3;
  if ( !v31 )
  {
    v5 = a2;
    v9 = v42;
    PartitionObject = BugCheckParameter2;
LABEL_31:
    if ( !v7 )
    {
      goto LABEL_45;
    }
    MiReturnCommit(v11, v7, v13, v14);
    if ( (unsigned __int16 *)v11 != MiSystemPartition )
    {
      goto LABEL_43;
    }
    v34 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v34->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_43;
    }
    if ( v7 + CachedResidentAvailable <= 0x100 && v7 < 0x80000 )
    {
      do
      {
        v36 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v34->CachedResidentAvailable,
                v7 + CachedResidentAvailable,
                CachedResidentAvailable);
        v29 = (_DWORD)CachedResidentAvailable == v36;
        LODWORD(CachedResidentAvailable) = v36;
        if ( v29 )
        {
          goto LABEL_44;
        }
      }
      while ( v36 != -1 && v7 + v36 <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v34->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v7 += (int)CachedResidentAvailable - 192;
    }
    if ( v7 )
    {
LABEL_43:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 17280), v7);
    }
LABEL_44:
    v7 = 0LL;
LABEL_45:
    if ( PartitionNodePagesForMdl )
    {
      ExFreePoolWithTag(PartitionNodePagesForMdl, 0);
    }
LABEL_47:
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 0LL,
                                 v5 << 12,
                                 MmCached,
                                 v9 >> byte_140C65B4D,
                                 0x201u,
                                 PartitionObject);
    goto LABEL_48;
  }
  v32 = v31 << 12;
  PartitionNodePagesForMdl->Next = 0LL;
  PartitionNodePagesForMdl->StartVa = 0LL;
  PartitionNodePagesForMdl->Size = 8 * ((v32 >> 12) + 6);
  PartitionNodePagesForMdl->MdlFlags = 2;
  v33 = v44;
  *(_QWORD *)&PartitionNodePagesForMdl->ByteCount = (unsigned int)v32;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 17880), v33);
  *a5 = 1;
LABEL_48:
  if ( v7 )
  {
    MiReturnCommit(v11, v7, v13, v14);
    if ( (unsigned __int16 *)v11 != MiSystemPartition )
    {
      goto LABEL_60;
    }
    v37 = KeGetCurrentPrcb();
    v38 = (int)v37->CachedResidentAvailable;
    if ( (_DWORD)v38 == -1 )
    {
      goto LABEL_60;
    }
    if ( v7 + v38 <= 0x100 && v7 < 0x80000 )
    {
      do
      {
        v39 = _InterlockedCompareExchange((volatile signed __int32 *)&v37->CachedResidentAvailable, v7 + v38, v38);
        v29 = (_DWORD)v38 == v39;
        LODWORD(v38) = v39;
        if ( v29 )
        {
          goto LABEL_61;
        }
      }
      while ( v39 != -1 && v7 + v39 <= 0x100 );
    }
    if ( (int)v38 > 192
      && (_DWORD)v38 == _InterlockedCompareExchange((volatile signed __int32 *)&v37->CachedResidentAvailable, 192, v38) )
    {
      v7 += (int)v38 - 192;
    }
    if ( v7 )
    {
LABEL_60:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 17280), v7);
    }
  }
LABEL_61:
  if ( v40[0] )
  {
    PsDereferencePartition(*(_QWORD *)(v11 + 200));
  }
  return (void ***)PartitionNodePagesForMdl;
}
