/*
 * XREFs of MiAllocatePerSessionProtos
 * Callers:
 *     MiCreatePerSessionProtos
 *     MiCreateSessionDriverProtos
 * Callees:
 *     ExFreePoolWithTag
 *     IS_PTE_NOT_DEMAND_ZERO
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiChargeResident
 *     MiFillPerSessionProtos
 *     MiGetControlAreaPartition
 *     MiMakeSubsectionPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiUpdateSystemProtoPtesTree
 *     MiWritePteShadow
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 */

__int64 __fastcall MiAllocatePerSessionProtos(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 **a5)
{
  unsigned int *v5; // rbx
  struct _MDL *v6; // r15
  unsigned __int64 *v7; // r13
  __int64 ControlAreaPartition; // rdi
  __int64 v9; // r9
  unsigned __int64 *Pool; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 *v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // r12
  __int64 SubsectionPte; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int *v20; // r15
  unsigned int i; // r13d
  unsigned __int64 v22; // rbx
  int v23; // r8d
  __int64 v24; // rdx
  int v25; // r9d
  unsigned __int64 v26; // rdi
  __int64 v27; // r12
  int v28; // ebx
  bool v30; // zf
  int v31; // edx
  bool v32; // zf
  unsigned __int64 v33; // rbx
  SIZE_T v34; // rax
  struct _MDL *v35; // rax
  unsigned int v36; // ebx
  unsigned __int64 v37; // rdx
  void *v38; // rcx
  __int128 *v39; // [rsp+38h] [rbp-A0h]
  __int128 *v40; // [rsp+40h] [rbp-98h]
  unsigned int v41; // [rsp+50h] [rbp-88h]
  void *v42; // [rsp+58h] [rbp-80h]
  unsigned __int64 v43; // [rsp+60h] [rbp-78h]
  __int64 *v44; // [rsp+68h] [rbp-70h]
  _QWORD v45[2]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int *v47; // [rsp+90h] [rbp-48h]

  v5 = (unsigned int *)(a1 + 44);
  *a5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v44 = *(__int64 **)a1;
  ControlAreaPartition = MiGetControlAreaPartition(*(_QWORD *)a1);
  v42 = (void *)ControlAreaPartition;
  v47 = v5;
  if ( !(unsigned int)MiChargeCommit(ControlAreaPartition, *v5, 0LL, v9) )
  {
    return 3221225773LL;
  }
  Pool = (unsigned __int64 *)MiAllocatePool(64LL, 0x58uLL, 0x73536D4Du);
  v13 = Pool;
  v45[0] = Pool;
  if ( !Pool )
  {
    goto LABEL_23;
  }
  *((_DWORD *)Pool + 20) = 1;
  v14 = MiAllocatePool(274LL, 8LL * *v5, 0x74536D4Du);
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_23;
  }
  v13[9] = (unsigned __int64)v14;
  memset(v14, 0, 8LL * *v5);
  SubsectionPte = MiMakeSubsectionPte(a1);
  v7 = v13 + 3;
  v46[0] = v13 + 3;
  v13[6] = v13[6] & 0xFFFFFFFFFFFFFFF8uLL | 3;
  v18 = *(_QWORD *)(v17 + 8);
  v43 = v18;
  v19 = 0;
  v41 = 0;
  if ( !*v5 )
  {
    goto LABEL_13;
  }
  v20 = v5;
  for ( i = 0; i < *v20; ++i )
  {
    v22 = MI_READ_PTE_LOCK_FREE(v18);
    if ( !v22 )
    {
      break;
    }
    if ( a2 )
    {
      goto LABEL_11;
    }
    MiPteInShadowRange((unsigned __int64)v15);
    if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v22) )
    {
      v24 = SubsectionPte;
      v25 = 0;
      if ( !v23 )
      {
        goto LABEL_10;
      }
      if ( MiPteHasShadow() )
      {
        v25 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v30 = (SubsectionPte & 1) == 0;
LABEL_29:
          if ( !v30 )
          {
            v24 |= 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v30 = (SubsectionPte & 1) == 0;
        goto LABEL_29;
      }
LABEL_10:
      *v15 = v24;
      if ( v25 )
      {
        goto LABEL_41;
      }
      goto LABEL_11;
    }
    v31 = 0;
    if ( v23 )
    {
      if ( MiPteHasShadow() )
      {
        v31 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_39;
        }
        v32 = (v22 & 1) == 0;
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_39;
        }
        v32 = (v22 & 1) == 0;
      }
      if ( !v32 )
      {
        v22 |= 0x8000000000000000uLL;
      }
    }
LABEL_39:
    *v15 = v22;
    if ( v31 )
    {
      v24 = v22;
LABEL_41:
      MiWritePteShadow((__int64)v15, v24);
    }
LABEL_11:
    ++v15;
    v18 = v43 + 8;
    v43 += 8LL;
  }
  v41 = i;
  v13 = (unsigned __int64 *)v45[0];
  v6 = 0LL;
  v7 = (unsigned __int64 *)v46[0];
  v19 = v41;
LABEL_13:
  v26 = v19;
  v13[7] = v19;
  MiUpdateSystemProtoPtesTree(v7, 1);
  v27 = v13[9];
  if ( !a2 )
  {
    ControlAreaPartition = (__int64)v42;
    goto LABEL_15;
  }
  v33 = v26 << 12;
  v34 = MmSizeOfMdl((PVOID)a2, v26 << 12);
  v35 = (struct _MDL *)MiAllocatePool(64LL, v34, 0x206C644Du);
  v6 = v35;
  if ( !v35 )
  {
    v28 = -1073741670;
    ControlAreaPartition = (__int64)v42;
    goto LABEL_16;
  }
  v35->Next = 0LL;
  v35->Size = 8 * (((v33 + (a2 & 0xFFF) + 4095) >> 12) + 6);
  v35->MdlFlags = 0;
  v35->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  v35->ByteOffset = a2 & 0xFFF;
  v35->ByteCount = v33;
  MmProbeAndLockPages(v35, 0, IoReadAccess);
  v36 = (*(unsigned __int16 *)(a1 + 32) >> 1) & 0x1F;
  v37 = v26;
  ControlAreaPartition = (__int64)v42;
  if ( !(unsigned int)MiChargeResident(v42, v37, 0LL) )
  {
LABEL_23:
    v28 = -1073741670;
    goto LABEL_16;
  }
  if ( (MiFlags & 0xC000) == 49152 && (v36 & 2) != 0 )
  {
    v45[1] = *(_QWORD *)(v44[12] + 56);
    v45[0] = (unsigned __int64)a3 << 12;
    v46[1] = 0LL;
    v46[0] = a4 + v45[0] + *(_QWORD *)(*v44 + 32);
    v40 = (__int128 *)v46;
    v39 = (__int128 *)v45;
  }
  else
  {
    v40 = 0LL;
    v39 = 0LL;
  }
  v28 = MiFillPerSessionProtos(v44, v27, (__int64 *)&v6[1], v41, v36, a3, a4, v39, v40);
  if ( v28 >= 0 )
  {
LABEL_15:
    *a5 = v13;
    v13 = 0LL;
    v28 = 0;
  }
LABEL_16:
  if ( v6 )
  {
    MmUnlockPages(v6);
    ExFreePoolWithTag(v6, 0);
  }
  if ( v13 )
  {
    if ( v7 )
    {
      MiUpdateSystemProtoPtesTree(v7, 0);
    }
    v38 = (void *)v13[9];
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
    }
    ExFreePoolWithTag(v13, 0);
  }
  if ( v28 < 0 )
  {
    MiReturnCommit(ControlAreaPartition, *v47, v11, v12);
  }
  return (unsigned int)v28;
}
