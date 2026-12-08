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
  unsigned __int64 *Pool; // rax
  unsigned __int64 *v10; // r14
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // r12
  __int64 SubsectionPte; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int *v17; // r15
  unsigned int i; // r13d
  unsigned __int64 v19; // rbx
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // r9d
  unsigned __int64 v23; // rdi
  __int64 v24; // r12
  int v25; // ebx
  bool v27; // zf
  int v28; // edx
  bool v29; // zf
  unsigned __int64 v30; // rbx
  SIZE_T v31; // rax
  struct _MDL *v32; // rax
  unsigned int v33; // ebx
  unsigned __int64 v34; // rdx
  void *v35; // rcx
  __int128 *v36; // [rsp+38h] [rbp-A0h]
  __int128 *v37; // [rsp+40h] [rbp-98h]
  unsigned int v38; // [rsp+50h] [rbp-88h]
  void *v39; // [rsp+58h] [rbp-80h]
  unsigned __int64 v40; // [rsp+60h] [rbp-78h]
  __int64 *v41; // [rsp+68h] [rbp-70h]
  _QWORD v42[2]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v43[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int *v44; // [rsp+90h] [rbp-48h]

  v5 = (unsigned int *)(a1 + 44);
  *a5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v41 = *(__int64 **)a1;
  ControlAreaPartition = MiGetControlAreaPartition(*(_QWORD *)a1);
  v39 = (void *)ControlAreaPartition;
  v44 = v5;
  if ( !(unsigned int)MiChargeCommit(ControlAreaPartition, *v5, 0) )
  {
    return 3221225773LL;
  }
  Pool = (unsigned __int64 *)MiAllocatePool(64LL, 0x58uLL, 0x73536D4Du);
  v10 = Pool;
  v42[0] = Pool;
  if ( !Pool )
  {
    goto LABEL_23;
  }
  *((_DWORD *)Pool + 20) = 1;
  v11 = (unsigned __int64 *)MiAllocatePool(274LL, 8LL * *v5, 0x74536D4Du);
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_23;
  }
  v10[9] = (unsigned __int64)v11;
  memset(v11, 0, 8LL * *v5);
  SubsectionPte = MiMakeSubsectionPte(a1);
  v7 = v10 + 3;
  v43[0] = v10 + 3;
  v10[6] = v10[6] & 0xFFFFFFFFFFFFFFF8uLL | 3;
  v15 = *(_QWORD *)(v14 + 8);
  v40 = v15;
  v16 = 0;
  v38 = 0;
  if ( !*v5 )
  {
    goto LABEL_13;
  }
  v17 = v5;
  for ( i = 0; i < *v17; ++i )
  {
    v19 = MI_READ_PTE_LOCK_FREE(v15);
    if ( !v19 )
    {
      break;
    }
    if ( a2 )
    {
      goto LABEL_11;
    }
    MiPteInShadowRange((unsigned __int64)v12);
    if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v19) )
    {
      v21 = SubsectionPte;
      v22 = 0;
      if ( !v20 )
      {
        goto LABEL_10;
      }
      if ( MiPteHasShadow() )
      {
        v22 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v27 = (SubsectionPte & 1) == 0;
LABEL_29:
          if ( !v27 )
          {
            v21 |= 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v27 = (SubsectionPte & 1) == 0;
        goto LABEL_29;
      }
LABEL_10:
      *v12 = v21;
      if ( v22 )
      {
        goto LABEL_40;
      }
      goto LABEL_11;
    }
    v28 = 0;
    if ( v20 )
    {
      if ( MiPteHasShadow() )
      {
        v28 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_39;
        }
        v29 = (v19 & 1) == 0;
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_39;
        }
        v29 = (v19 & 1) == 0;
      }
      if ( !v29 )
      {
        v19 |= 0x8000000000000000uLL;
      }
    }
LABEL_39:
    *v12 = v19;
    if ( v28 )
    {
LABEL_40:
      MiWritePteShadow((__int64)v12);
    }
LABEL_11:
    ++v12;
    v15 = v40 + 8;
    v40 += 8LL;
  }
  v38 = i;
  v10 = (unsigned __int64 *)v42[0];
  v6 = 0LL;
  v7 = (unsigned __int64 *)v43[0];
  v16 = v38;
LABEL_13:
  v23 = v16;
  v10[7] = v16;
  MiUpdateSystemProtoPtesTree(v7, 1);
  v24 = v10[9];
  if ( !a2 )
  {
    ControlAreaPartition = (__int64)v39;
    goto LABEL_15;
  }
  v30 = v23 << 12;
  v31 = MmSizeOfMdl((PVOID)a2, v23 << 12);
  v32 = (struct _MDL *)MiAllocatePool(64LL, v31, 0x206C644Du);
  v6 = v32;
  if ( !v32 )
  {
    v25 = -1073741670;
    ControlAreaPartition = (__int64)v39;
    goto LABEL_16;
  }
  v32->Next = 0LL;
  v32->Size = 8 * (((v30 + (a2 & 0xFFF) + 4095) >> 12) + 6);
  v32->MdlFlags = 0;
  v32->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  v32->ByteOffset = a2 & 0xFFF;
  v32->ByteCount = v30;
  MmProbeAndLockPages(v32, 0, IoReadAccess);
  v33 = (*(unsigned __int16 *)(a1 + 32) >> 1) & 0x1F;
  v34 = v23;
  ControlAreaPartition = (__int64)v39;
  if ( !(unsigned int)MiChargeResident(v39, v34, 0LL) )
  {
LABEL_23:
    v25 = -1073741670;
    goto LABEL_16;
  }
  if ( (MiFlags & 0xC000) == 49152 && (v33 & 2) != 0 )
  {
    v42[1] = *(_QWORD *)(v41[12] + 56);
    v42[0] = (unsigned __int64)a3 << 12;
    v43[1] = 0LL;
    v43[0] = a4 + v42[0] + *(_QWORD *)(*v41 + 32);
    v37 = (__int128 *)v43;
    v36 = (__int128 *)v42;
  }
  else
  {
    v37 = 0LL;
    v36 = 0LL;
  }
  v25 = MiFillPerSessionProtos(v41, v24, (__int64 *)&v6[1], v38, v33, a3, a4, v36, v37);
  if ( v25 >= 0 )
  {
LABEL_15:
    *a5 = v10;
    v10 = 0LL;
    v25 = 0;
  }
LABEL_16:
  if ( v6 )
  {
    MmUnlockPages(v6);
    ExFreePoolWithTag(v6, 0);
  }
  if ( v10 )
  {
    if ( v7 )
    {
      MiUpdateSystemProtoPtesTree(v7, 0);
    }
    v35 = (void *)v10[9];
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
    }
    ExFreePoolWithTag(v10, 0);
  }
  if ( v25 < 0 )
  {
    MiReturnCommit(ControlAreaPartition, *v44);
  }
  return (unsigned int)v25;
}
