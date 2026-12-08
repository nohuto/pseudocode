/*
 * XREFs of MiGatherPagefilePages
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IoAsynchronousPageWrite
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MI_PAGEFILE_WRITE
 *     MiBuildReservationCluster
 *     MiFillNoReservationCluster
 *     MiFindPageFileWriteCluster
 *     MiInvalidatePageFileBitmapsCache
 *     MiIsStoreVirtualPagefileFull
 *     MiLockPageInline
 *     MiMakePagefileWriterEntryAvailable
 *     MiMapPageFileHash
 *     MiPageFileLargestBitmapsRun
 *     MiPageFileNoFreeSpace
 *     MiReleaseWriteInProgressCharges
 *     MiSetPageFileAllocationBits
 *     MiStoreWriteModifiedPages
 *     MiTransferMemoryPagefileData
 *     MiTransferSoftwarePte
 *     MiUpdatePagefilePeakUsage
 *     MiWriteComplete
 *     MiWriteCompletePfn
 */

void __fastcall MiGatherPagefilePages(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r12
  int v3; // ebx
  __int64 v4; // r13
  __int16 v5; // ax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r15
  unsigned int v8; // edi
  unsigned __int8 v9; // al
  struct _KPRCB *v10; // r10
  _DWORD *v11; // r9
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // eax
  ULONG v15; // r15d
  ULONG v16; // eax
  struct _KTHREAD *v17; // rdx
  unsigned int v18; // edi
  unsigned int v19; // r10d
  _QWORD *v20; // rcx
  ULONG v21; // r12d
  _QWORD *v22; // r13
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r10
  _DWORD *v25; // r9
  int v26; // eax
  _QWORD *v27; // r13
  _QWORD *v28; // r15
  __int64 v29; // rdi
  unsigned __int64 v30; // r12
  unsigned __int8 v31; // cl
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r9
  int v34; // eax
  unsigned int v35; // r8d
  _QWORD *v36; // r12
  __int64 v37; // r15
  unsigned __int64 v38; // rdi
  int v39; // r9d
  __int64 v40; // rdx
  unsigned int v41; // r8d
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  int v46; // r15d
  unsigned int v47; // r15d
  int v48; // ecx
  unsigned __int64 v49; // rax
  struct _KTHREAD *v50; // rcx
  int v51; // eax
  int v52; // edx
  unsigned int v53; // edi
  int *v54; // rdi
  unsigned __int8 v55; // si
  unsigned __int8 v56; // al
  struct _KPRCB *v57; // r9
  _DWORD *v58; // r8
  int v59; // eax
  unsigned __int64 v60; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v64; // eax
  ULONG v65; // [rsp+60h] [rbp-39h] BYREF
  ULONG v66; // [rsp+64h] [rbp-35h]
  ULONG v67; // [rsp+68h] [rbp-31h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-29h]
  _QWORD *v69; // [rsp+78h] [rbp-21h]
  _QWORD *v70; // [rsp+80h] [rbp-19h]
  _QWORD *v71; // [rsp+88h] [rbp-11h]
  __int64 v72; // [rsp+90h] [rbp-9h]
  __int64 v73; // [rsp+98h] [rbp-1h]
  __int64 v74; // [rsp+A0h] [rbp+7h]
  KIRQL v76; // [rsp+108h] [rbp+6Fh]
  KIRQL v77; // [rsp+108h] [rbp+6Fh]
  unsigned int v78; // [rsp+108h] [rbp+6Fh]
  int v79; // [rsp+110h] [rbp+77h] BYREF
  ULONG v80; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = a1;
  v67 = 0;
  v3 = 0;
  v73 = v1;
  v4 = *(_QWORD *)(v1 + 248);
  v72 = v4;
  CurrentThread = KeGetCurrentThread();
  if ( !*(_QWORD *)(v1 + 24) )
  {
    MiPageFileNoFreeSpace(v1, (_QWORD *)a1);
    return;
  }
  v74 = a1 + 208;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 131120;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  v69 = (_QWORD *)(a1 + 256);
  v5 = *(_WORD *)(v1 + 204);
  if ( (v5 & 0x40) != 0 )
  {
    v6 = 0LL;
    v7 = *(_QWORD *)(88LL * (v5 & 0xF) + v4 + 3904);
    if ( v7 )
    {
      v3 = 2;
      goto LABEL_15;
    }
  }
  else
  {
    v6 = *(_QWORD *)(88LL * (v5 & 0xF) + v4 + 3904);
  }
  if ( *(_DWORD *)(v4 + 1184) )
  {
LABEL_147:
    v60 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 232));
    *(_BYTE *)(v1 + 206) |= 1u;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v1 + 232));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v60 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v60 + 1));
        v13 = (v64 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v64;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v60);
    *(_QWORD *)v2 = 2575857425LL;
    goto LABEL_155;
  }
  if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
  {
    v7 = *(_QWORD *)(v4 + 3776);
    if ( v7 )
    {
      v3 = 2;
    }
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 3648);
    if ( !v7 )
    {
      if ( (unsigned int)MiIsStoreVirtualPagefileFull(v4) )
      {
        v7 = *(_QWORD *)(88LL * *(unsigned int *)(v4 + 1188) + v4 + 3904);
        if ( !v7 )
        {
          v7 = *(_QWORD *)(v4 + 3776);
        }
      }
    }
  }
LABEL_15:
  if ( !v6 && (!v7 || (*(_BYTE *)(v1 + 204) & 0x10) != 0) )
  {
    goto LABEL_147;
  }
  if ( *(_DWORD *)(v4 + 1192) )
  {
    v3 |= 4u;
  }
  if ( (v3 & 2) == 0
    && v7
    && (*(_BYTE *)(v1 + 204) & 0x10) == 0
    && (!v6
     || (*(_BYTE *)(v1 + 207) & 1) != 0
     || (unsigned int)MiPageFileLargestBitmapsRun(v1) >= *(_DWORD *)(v1 + 136) >> 2
     && (v7 >= (unsigned __int64)(unsigned int)dword_140D1D1DC >> 2 || v7 >= v6)) )
  {
    v3 |= 2u;
  }
  v8 = dword_140D1D1DC;
  v79 = dword_140D1D1DC;
  if ( (v3 & 2) != 0 )
  {
    if ( v7 < (unsigned int)dword_140D1D1DC )
    {
      v8 = v7;
    }
    v79 = v8;
  }
  if ( *(_BYTE *)(v4 + 1040) )
  {
    v66 = 0;
    v76 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1036));
    if ( *(_BYTE *)(v4 + 1042) )
    {
      *(_BYTE *)(v4 + 1042) = 0;
      *(_BYTE *)(v4 + 1040) = 0;
      v66 = 1;
    }
    else if ( *(_BYTE *)(v4 + 1040) )
    {
      v8 = *(unsigned __int8 *)(v4 + 1040);
      v79 = v8;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 1036));
    if ( (_DWORD)KiIrqlFlags )
    {
      v9 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && v76 <= 0xFu && v9 >= 2u )
      {
        v10 = KeGetCurrentPrcb();
        v11 = v10->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (v76 + 1));
        v13 = (v12 & v11[5]) == 0;
        v11[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
        v8 = v79;
      }
    }
    __writecr8(v76);
    if ( v66 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
    }
  }
  if ( (*(_DWORD *)(v2 + 40) & 0x1Cu) < 8 )
  {
    if ( v8 > 0x100 )
    {
      v8 = 256;
    }
    v79 = v8;
  }
  v3 |= 1u;
  --CurrentThread->KernelApcDisable;
  if ( (v3 & 2) != 0 )
  {
    v65 = 0;
    if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
    {
      if ( *(_DWORD *)(v1 + 24) < v8 )
      {
        v8 = *(_DWORD *)(v1 + 24);
      }
    }
    else
    {
      MiFindPageFileWriteCluster(v1, &v65, (unsigned int *)&v79, 0);
      v8 = v79;
    }
    if ( !v8 )
    {
      MiPageFileNoFreeSpace(v1, (_QWORD *)v2);
      goto LABEL_155;
    }
    v14 = MiFillNoReservationCluster(v4, v1, v69, v8);
    v15 = v14;
    v80 = v14;
  }
  else
  {
    v80 = v8;
    v16 = MiBuildReservationCluster(v69, v1, &v80, &v67);
    v15 = v80;
    v65 = v16;
    v14 = v67;
  }
  if ( v15 )
  {
    v79 = v15;
    v13 = (*(_BYTE *)(v1 + 204) & 0x40) == 0;
    v18 = v15;
    v66 = v14 - 1;
    v67 = v14 - 1;
    if ( v13 )
    {
      v77 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 232));
      if ( (v3 & 2) != 0 )
      {
        MiFindPageFileWriteCluster(v1, &v65, (unsigned int *)&v79, 1);
        v18 = v79;
      }
      else
      {
        MiSetPageFileAllocationBits(v1, v65, v15);
        v19 = -1;
        v20 = &v69[v15];
        v70 = v20;
        if ( v69 < v20 )
        {
          v21 = v65;
          v22 = v69;
          do
          {
            if ( *v22 != qword_140C697B8
              || (v20 = v70, _bittest64(*(const signed __int64 **)(*(_QWORD *)(v1 + 112) + 32LL), v21)) )
            {
              if ( v19 != -1 )
              {
                MiInvalidatePageFileBitmapsCache(v1, v19, v21 - v19, 0LL);
                v20 = v70;
                v19 = -1;
              }
            }
            else if ( v19 == -1 )
            {
              v19 = v21;
            }
            ++v21;
            ++v22;
          }
          while ( v22 < v20 );
          v4 = v72;
          v2 = a1;
        }
        *(_DWORD *)(v1 + 136) = v15 + *(_DWORD *)(v1 + 136) - (*(_DWORD *)(v1 + 136) >> 2);
      }
      MiUpdatePagefilePeakUsage((_QWORD *)v1);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v1 + 232));
      if ( (_DWORD)KiIrqlFlags )
      {
        v23 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && v77 <= 0xFu && v23 >= 2u )
        {
          v24 = KeGetCurrentPrcb();
          v25 = v24->SchedulerAssist;
          v26 = ~(unsigned __int16)(-1LL << (v77 + 1));
          v13 = (v26 & v25[5]) == 0;
          v25[5] &= v26;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
          v66 = v67;
          v18 = v79;
          v15 = v80;
        }
      }
      __writecr8(v77);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    v78 = v3 & 0xFFFFFFFE;
    if ( v18 != v15 )
    {
      v71 = &v69[v15];
      v27 = v71;
      v28 = &v69[v18];
      do
      {
        v29 = 48LL * *v28 - 0x220000000000LL;
        v30 = (unsigned __int8)MiLockPageInline(v29);
        MiWriteCompletePfn(v29, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v31 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && (unsigned __int8)v30 <= 0xFu && v31 >= 2u )
          {
            v32 = KeGetCurrentPrcb();
            v33 = v32->SchedulerAssist;
            v34 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v30 + 1));
            v13 = (v34 & v33[5]) == 0;
            v33[5] &= v34;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v32);
            }
          }
        }
        __writecr8(v30);
        ++v28;
      }
      while ( v28 < v27 );
      v18 = v79;
      v4 = v72;
      v66 = v79 - v80 + v67;
      v67 = v66;
      MiReleaseWriteInProgressCharges(v72, v80 - v79, 0);
      v1 = v73;
      v2 = a1;
    }
    v80 = v18;
    *(_DWORD *)(v2 + 248) = v18 << 12;
    v35 = 0;
    *(_DWORD *)(v2 + 136) = v18 << 12;
    *(_DWORD *)(v2 + 140) = v66;
    v36 = v69;
    v66 = v65;
    v79 = 0;
    do
    {
      v37 = 48LL * *v36 - 0x220000000000LL;
      if ( *v36 != qword_140C697B8 )
      {
        v38 = (unsigned __int8)MiLockPageInline(48LL * *v36 - 0x220000000000LL);
        if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
        {
          LOBYTE(v39) = 0;
          v40 = *(_QWORD *)(v4 + 8LL * *(unsigned int *)(v4 + 1188) + 17056);
          v41 = 4;
        }
        else
        {
          v40 = v1;
          v41 = v65;
          v39 = 2 * ((*(_DWORD *)(v37 + 16) >> 1) & 1) + 1;
        }
        *(_QWORD *)(v37 + 16) = MiTransferSoftwarePte(*(_QWORD *)(v37 + 16), v40, v41, v39);
        _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v42 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v38 <= 0xFu && v42 >= 2u )
          {
            v43 = KeGetCurrentPrcb();
            v44 = v43->SchedulerAssist;
            v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v38 + 1));
            v13 = (v45 & v44[5]) == 0;
            v44[5] &= v45;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v43);
            }
          }
        }
        __writecr8(v38);
        v18 = v80;
        v35 = v79;
      }
      ++v65;
      ++v35;
      ++v36;
      v79 = v35;
    }
    while ( v35 < v18 );
    *(_WORD *)(v74 + 8) = 8 * (dword_140D1D1DC + 6);
    *(_DWORD *)(a1 + 40) &= ~2u;
    v46 = *(_DWORD *)(a1 + 40) >> 2;
    *(_QWORD *)(a1 + 184) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v47 = v46 & 7;
    v48 = *(_DWORD *)(v4 + 900);
    v49 = *(_QWORD *)(v4 + 17216);
    if ( v48 )
    {
      if ( v49 < 0x420 )
      {
        *(_DWORD *)(v4 + 900) = v48 - 1;
LABEL_121:
        v47 = 4;
        goto LABEL_122;
      }
      *(_DWORD *)(v4 + 900) = 0;
    }
    else
    {
      if ( v49 < 0xA0 )
      {
        *(_DWORD *)(v4 + 900) = 32;
        goto LABEL_121;
      }
      if ( v49 < 0x120 )
      {
        *(_DWORD *)(v4 + 900) = 8;
        goto LABEL_121;
      }
    }
LABEL_122:
    LOBYTE(v3) = v3 & 0xFE;
    *(_DWORD *)(a1 + 40) = (4 * v47) | *(_DWORD *)(a1 + 40) & 0xFFFFFFE3;
    if ( v47 < 2 )
    {
      v50 = CurrentThread;
      --CurrentThread->SpecialApcDisable;
      ++*(_DWORD *)(v4 + 732);
      v13 = v50->SpecialApcDisable++ == -1;
      if ( v13 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v50->ApcState.ApcListHead[0].Flink != &v50->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    MI_PAGEFILE_WRITE(a1, (_QWORD *)(a1 + 184), v47, ((v78 >> 1) & 1) == 0, -1);
    v51 = *(_DWORD *)(v4 + 888);
    if ( v51 == 512 )
    {
      *(_QWORD *)(v4 + 880) -= *(_QWORD *)(v4 + 880) >> 9;
    }
    else
    {
      *(_DWORD *)(v4 + 888) = v51 + 1;
    }
    v52 = -1073741823;
    *(_QWORD *)(v4 + 880) += v80;
    v53 = v66;
    *(_DWORD *)(a1 + 40) &= ~0x20u;
    *(_QWORD *)(a1 + 176) = (unsigned __int64)v53 << 12;
    if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 || v78 == 4 )
    {
      v52 = MiStoreWriteModifiedPages(a1);
      if ( v52 >= 0 )
      {
        goto LABEL_155;
      }
    }
    if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
    {
      v54 = (int *)(a1 + 16);
    }
    else
    {
      __incgsdword(0x2EACu);
      __addgsdword(0x2EA8u, v80);
      MiMapPageFileHash(v1, a1 + 208, 0LL, v53, v80);
      v54 = (int *)(a1 + 16);
      if ( _bittest16((const signed __int16 *)(v1 + 204), 0xBu) )
      {
        MiTransferMemoryPagefileData(v1, a1 + 208, *(_QWORD *)(a1 + 176) >> 12, 0);
        *v54 = 0;
        *(_QWORD *)(a1 + 24) = *(unsigned int *)(a1 + 248);
        goto LABEL_137;
      }
      v52 = IoAsynchronousPageWrite(
              *(struct _FILE_OBJECT **)(v1 + 56),
              (struct _MDL *)(a1 + 208),
              (LARGE_INTEGER *)(a1 + 176),
              (void (__fastcall *)(void *, struct _IO_STATUS_BLOCK *, _QWORD))MiWriteComplete,
              (void *)a1,
              v47,
              *(_DWORD *)(v1 + 200),
              0,
              0LL,
              (struct _IO_STATUS_BLOCK *)(a1 + 16),
              (IRP **)(a1 + 32));
      if ( (v52 & 0xC0000000) != 0xC0000000 )
      {
        goto LABEL_155;
      }
    }
    *(_QWORD *)(a1 + 24) = 0LL;
    *v54 = v52;
LABEL_137:
    v55 = KeGetCurrentIrql();
    __writecr8(1uLL);
    MiWriteComplete(a1, v54, 0);
    if ( (_DWORD)KiIrqlFlags )
    {
      v56 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v56 <= 0xFu && v55 <= 0xFu && v56 >= 2u )
      {
        v57 = KeGetCurrentPrcb();
        v58 = v57->SchedulerAssist;
        v59 = ~(unsigned __int16)(-1LL << (v55 + 1));
        v13 = (v59 & v58[5]) == 0;
        v58[5] &= v59;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v57);
        }
      }
    }
    __writecr8(v55);
    goto LABEL_155;
  }
  --CurrentThread->SpecialApcDisable;
  MiMakePagefileWriterEntryAvailable((_QWORD *)v2);
  v13 = v17->SpecialApcDisable++ == -1;
  if ( !v13 || ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v17->ApcState.ApcListHead[0].Flink == &v17->152 )
  {
    goto LABEL_156;
  }
  KiCheckForKernelApcDelivery();
LABEL_155:
  v17 = CurrentThread;
LABEL_156:
  if ( (v3 & 1) != 0 )
  {
    KeLeaveCriticalRegionThread((__int64)v17);
  }
}
