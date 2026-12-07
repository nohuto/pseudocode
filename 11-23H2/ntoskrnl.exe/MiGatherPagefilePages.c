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
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // r10d
  _QWORD *v22; // rcx
  ULONG v23; // r12d
  _QWORD *v24; // r13
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r9
  int v28; // eax
  _QWORD *v29; // r13
  _QWORD *v30; // r15
  __int64 v31; // rdi
  unsigned __int64 v32; // r12
  __int64 v33; // r9
  unsigned __int8 v34; // cl
  struct _KPRCB *v35; // r10
  int v36; // eax
  unsigned int v37; // r8d
  _QWORD *v38; // r12
  __int64 v39; // r15
  unsigned __int64 v40; // rdi
  int v41; // r9d
  __int64 v42; // rdx
  unsigned int v43; // r8d
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r10
  _DWORD *v46; // r9
  int v47; // eax
  int v48; // r15d
  unsigned int v49; // r15d
  int v50; // ecx
  unsigned __int64 v51; // rax
  struct _KTHREAD *v52; // rcx
  int v53; // eax
  int v54; // edx
  unsigned int v55; // edi
  int *v56; // rdi
  unsigned __int8 v57; // si
  unsigned __int8 v58; // al
  struct _KPRCB *v59; // r9
  _DWORD *v60; // r8
  int v61; // eax
  unsigned __int64 v62; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v66; // eax
  ULONG v67; // [rsp+60h] [rbp-39h] BYREF
  ULONG v68; // [rsp+64h] [rbp-35h]
  ULONG v69; // [rsp+68h] [rbp-31h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-29h]
  _QWORD *v71; // [rsp+78h] [rbp-21h]
  _QWORD *v72; // [rsp+80h] [rbp-19h]
  _QWORD *v73; // [rsp+88h] [rbp-11h]
  __int64 v74; // [rsp+90h] [rbp-9h]
  __int64 v75; // [rsp+98h] [rbp-1h]
  __int64 v76; // [rsp+A0h] [rbp+7h]
  KIRQL v78; // [rsp+108h] [rbp+6Fh]
  KIRQL v79; // [rsp+108h] [rbp+6Fh]
  unsigned int v80; // [rsp+108h] [rbp+6Fh]
  int v81; // [rsp+110h] [rbp+77h] BYREF
  ULONG v82; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = a1;
  v69 = 0;
  v3 = 0;
  v75 = v1;
  v4 = *(_QWORD *)(v1 + 248);
  v74 = v4;
  CurrentThread = KeGetCurrentThread();
  if ( !*(_QWORD *)(v1 + 24) )
  {
    MiPageFileNoFreeSpace(v1, (_QWORD *)a1);
    return;
  }
  v76 = a1 + 208;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 131120;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  v71 = (_QWORD *)(a1 + 256);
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
    v62 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 232));
    *(_BYTE *)(v1 + 206) |= 1u;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v1 + 232));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v62 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v66 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v62 + 1));
        v13 = (v66 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v66;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v62);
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
  v81 = dword_140D1D1DC;
  if ( (v3 & 2) != 0 )
  {
    if ( v7 < (unsigned int)dword_140D1D1DC )
    {
      v8 = v7;
    }
    v81 = v8;
  }
  if ( *(_BYTE *)(v4 + 1040) )
  {
    v68 = 0;
    v78 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1036));
    if ( *(_BYTE *)(v4 + 1042) )
    {
      *(_BYTE *)(v4 + 1042) = 0;
      *(_BYTE *)(v4 + 1040) = 0;
      v68 = 1;
    }
    else if ( *(_BYTE *)(v4 + 1040) )
    {
      v8 = *(unsigned __int8 *)(v4 + 1040);
      v81 = v8;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 1036));
    if ( (_DWORD)KiIrqlFlags )
    {
      v9 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && v78 <= 0xFu && v9 >= 2u )
      {
        v10 = KeGetCurrentPrcb();
        v11 = v10->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (v78 + 1));
        v13 = (v12 & v11[5]) == 0;
        v11[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
        v8 = v81;
      }
    }
    __writecr8(v78);
    if ( v68 )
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
    v81 = v8;
  }
  v3 |= 1u;
  --CurrentThread->KernelApcDisable;
  if ( (v3 & 2) != 0 )
  {
    v67 = 0;
    if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
    {
      if ( *(_DWORD *)(v1 + 24) < v8 )
      {
        v8 = *(_DWORD *)(v1 + 24);
      }
    }
    else
    {
      MiFindPageFileWriteCluster(v1, &v67, (unsigned int *)&v81, 0);
      v8 = v81;
    }
    if ( !v8 )
    {
      MiPageFileNoFreeSpace(v1, (_QWORD *)v2);
      goto LABEL_155;
    }
    v14 = MiFillNoReservationCluster(v4, v1, v71, v8);
    v15 = v14;
    v82 = v14;
  }
  else
  {
    v82 = v8;
    v16 = MiBuildReservationCluster(v71, v1, &v82, &v69);
    v15 = v82;
    v67 = v16;
    v14 = v69;
  }
  if ( v15 )
  {
    v81 = v15;
    v13 = (*(_BYTE *)(v1 + 204) & 0x40) == 0;
    v18 = v15;
    v68 = v14 - 1;
    v69 = v14 - 1;
    if ( v13 )
    {
      v79 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 232));
      if ( (v3 & 2) != 0 )
      {
        MiFindPageFileWriteCluster(v1, &v67, (unsigned int *)&v81, 1);
        v18 = v81;
      }
      else
      {
        MiSetPageFileAllocationBits(v1, v67, v15);
        v20 = 0xFFFFFFFFLL;
        v21 = -1;
        v22 = &v71[v15];
        v72 = v22;
        if ( v71 < v22 )
        {
          v23 = v67;
          v24 = v71;
          do
          {
            if ( *v24 != qword_140C697B8
              || (v22 = v72, _bittest64(*(const signed __int64 **)(*(_QWORD *)(v1 + 112) + 32LL), v23)) )
            {
              if ( v21 != -1 )
              {
                MiInvalidatePageFileBitmapsCache(v1, v21, v23 - v21, 0LL);
                v22 = v72;
                v20 = 0xFFFFFFFFLL;
                v21 = -1;
              }
            }
            else if ( v21 == -1 )
            {
              v21 = v23;
            }
            ++v23;
            ++v24;
          }
          while ( v24 < v22 );
          v4 = v74;
          v2 = a1;
        }
        v19 = v15 + *(_DWORD *)(v1 + 136) - (*(_DWORD *)(v1 + 136) >> 2);
        *(_DWORD *)(v1 + 136) = v19;
      }
      MiUpdatePagefilePeakUsage((_QWORD *)v1, v19, v20);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v1 + 232));
      if ( (_DWORD)KiIrqlFlags )
      {
        v25 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && v79 <= 0xFu && v25 >= 2u )
        {
          v26 = KeGetCurrentPrcb();
          v27 = v26->SchedulerAssist;
          v28 = ~(unsigned __int16)(-1LL << (v79 + 1));
          v13 = (v28 & v27[5]) == 0;
          v27[5] &= v28;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v26);
          }
          v68 = v69;
          v18 = v81;
          v15 = v82;
        }
      }
      __writecr8(v79);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    v80 = v3 & 0xFFFFFFFE;
    if ( v18 != v15 )
    {
      v73 = &v71[v15];
      v29 = v73;
      v30 = &v71[v18];
      do
      {
        v31 = 48LL * *v30 - 0x220000000000LL;
        v32 = (unsigned __int8)MiLockPageInline(v31);
        MiWriteCompletePfn(v31, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v34 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && (unsigned __int8)v32 <= 0xFu && v34 >= 2u )
          {
            v35 = KeGetCurrentPrcb();
            v33 = (__int64)v35->SchedulerAssist;
            v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
            v13 = (v36 & *(_DWORD *)(v33 + 20)) == 0;
            *(_DWORD *)(v33 + 20) &= v36;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v35);
            }
          }
        }
        __writecr8(v32);
        ++v30;
      }
      while ( v30 < v29 );
      v18 = v81;
      v4 = v74;
      v68 = v81 - v82 + v69;
      v69 = v68;
      MiReleaseWriteInProgressCharges(v74, v82 - v81, 0LL, v33);
      v1 = v75;
      v2 = a1;
    }
    v82 = v18;
    *(_DWORD *)(v2 + 248) = v18 << 12;
    v37 = 0;
    *(_DWORD *)(v2 + 136) = v18 << 12;
    *(_DWORD *)(v2 + 140) = v68;
    v38 = v71;
    v68 = v67;
    v81 = 0;
    do
    {
      v39 = 48LL * *v38 - 0x220000000000LL;
      if ( *v38 != qword_140C697B8 )
      {
        v40 = (unsigned __int8)MiLockPageInline(48LL * *v38 - 0x220000000000LL);
        if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
        {
          LOBYTE(v41) = 0;
          v42 = *(_QWORD *)(v4 + 8LL * *(unsigned int *)(v4 + 1188) + 17056);
          v43 = 4;
        }
        else
        {
          v42 = v1;
          v43 = v67;
          v41 = 2 * ((*(_DWORD *)(v39 + 16) >> 1) & 1) + 1;
        }
        *(_QWORD *)(v39 + 16) = MiTransferSoftwarePte(*(_QWORD *)(v39 + 16), v42, v43, v41);
        _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v44 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && (unsigned __int8)v40 <= 0xFu && v44 >= 2u )
          {
            v45 = KeGetCurrentPrcb();
            v46 = v45->SchedulerAssist;
            v47 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v40 + 1));
            v13 = (v47 & v46[5]) == 0;
            v46[5] &= v47;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v45);
            }
          }
        }
        __writecr8(v40);
        v18 = v82;
        v37 = v81;
      }
      ++v67;
      ++v37;
      ++v38;
      v81 = v37;
    }
    while ( v37 < v18 );
    *(_WORD *)(v76 + 8) = 8 * (dword_140D1D1DC + 6);
    *(_DWORD *)(a1 + 40) &= ~2u;
    v48 = *(_DWORD *)(a1 + 40) >> 2;
    *(_QWORD *)(a1 + 184) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v49 = v48 & 7;
    v50 = *(_DWORD *)(v4 + 900);
    v51 = *(_QWORD *)(v4 + 17216);
    if ( v50 )
    {
      if ( v51 < 0x420 )
      {
        *(_DWORD *)(v4 + 900) = v50 - 1;
LABEL_121:
        v49 = 4;
        goto LABEL_122;
      }
      *(_DWORD *)(v4 + 900) = 0;
    }
    else
    {
      if ( v51 < 0xA0 )
      {
        *(_DWORD *)(v4 + 900) = 32;
        goto LABEL_121;
      }
      if ( v51 < 0x120 )
      {
        *(_DWORD *)(v4 + 900) = 8;
        goto LABEL_121;
      }
    }
LABEL_122:
    LOBYTE(v3) = v3 & 0xFE;
    *(_DWORD *)(a1 + 40) = (4 * v49) | *(_DWORD *)(a1 + 40) & 0xFFFFFFE3;
    if ( v49 < 2 )
    {
      v52 = CurrentThread;
      --CurrentThread->SpecialApcDisable;
      ++*(_DWORD *)(v4 + 732);
      v13 = v52->SpecialApcDisable++ == -1;
      if ( v13 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v52->ApcState.ApcListHead[0].Flink != &v52->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    MI_PAGEFILE_WRITE(a1, (_QWORD *)(a1 + 184), v49, ((v80 >> 1) & 1) == 0, -1);
    v53 = *(_DWORD *)(v4 + 888);
    if ( v53 == 512 )
    {
      *(_QWORD *)(v4 + 880) -= *(_QWORD *)(v4 + 880) >> 9;
    }
    else
    {
      *(_DWORD *)(v4 + 888) = v53 + 1;
    }
    v54 = -1073741823;
    *(_QWORD *)(v4 + 880) += v82;
    v55 = v68;
    *(_DWORD *)(a1 + 40) &= ~0x20u;
    *(_QWORD *)(a1 + 176) = (unsigned __int64)v55 << 12;
    if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 || v80 == 4 )
    {
      v54 = MiStoreWriteModifiedPages(a1);
      if ( v54 >= 0 )
      {
        goto LABEL_155;
      }
    }
    if ( (*(_BYTE *)(v1 + 204) & 0x40) != 0 )
    {
      v56 = (int *)(a1 + 16);
    }
    else
    {
      __incgsdword(0x2EACu);
      __addgsdword(0x2EA8u, v82);
      MiMapPageFileHash(v1, a1 + 208, 0LL, v55, v82);
      v56 = (int *)(a1 + 16);
      if ( _bittest16((const signed __int16 *)(v1 + 204), 0xBu) )
      {
        MiTransferMemoryPagefileData(v1, a1 + 208, *(_QWORD *)(a1 + 176) >> 12, 0);
        *v56 = 0;
        *(_QWORD *)(a1 + 24) = *(unsigned int *)(a1 + 248);
        goto LABEL_137;
      }
      v54 = IoAsynchronousPageWrite(
              *(struct _FILE_OBJECT **)(v1 + 56),
              (struct _MDL *)(a1 + 208),
              (LARGE_INTEGER *)(a1 + 176),
              (void (__fastcall *)(void *, struct _IO_STATUS_BLOCK *, _QWORD))MiWriteComplete,
              (void *)a1,
              v49,
              *(_DWORD *)(v1 + 200),
              0,
              0LL,
              (struct _IO_STATUS_BLOCK *)(a1 + 16),
              (IRP **)(a1 + 32));
      if ( (v54 & 0xC0000000) != 0xC0000000 )
      {
        goto LABEL_155;
      }
    }
    *(_QWORD *)(a1 + 24) = 0LL;
    *v56 = v54;
LABEL_137:
    v57 = KeGetCurrentIrql();
    __writecr8(1uLL);
    MiWriteComplete(a1, v56, 0);
    if ( (_DWORD)KiIrqlFlags )
    {
      v58 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && v57 <= 0xFu && v58 >= 2u )
      {
        v59 = KeGetCurrentPrcb();
        v60 = v59->SchedulerAssist;
        v61 = ~(unsigned __int16)(-1LL << (v57 + 1));
        v13 = (v61 & v60[5]) == 0;
        v60[5] &= v61;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v59);
        }
      }
    }
    __writecr8(v57);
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
