/*
 * XREFs of MiGatherMappedPages
 * Callers:
 *     MiMappedPageWriter
 * Callees:
 *     CcNotifyOfMappedWrite
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlReleaseFileForModWrite
 *     IoAsynchronousPageWrite
 *     IoDiskIoAttributionDereference
 *     KeDelayExecutionThread
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiBuildMappedCluster
 *     MiClearPfnImageVerified
 *     MiDereferenceControlAreaPfnList
 *     MiFlushFileOnlyMdl
 *     MiInsertPageInList
 *     MiLockPageInline
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReferenceControlAreaFileWithTag
 *     MiReferencePageForModifiedWrite
 *     MiStartingOffset
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 *     MiWriteComplete
 *     MiWritePteShadow
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MiGatherMappedPages(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *v5; // rax
  int v6; // ebp
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // r15
  __int64 v12; // rbp
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r13
  unsigned __int64 v16; // rax
  struct _FILE_OBJECT *v17; // rsi
  __int64 v18; // rax
  int v19; // eax
  unsigned __int64 *v20; // rdi
  unsigned __int64 v21; // rbx
  unsigned int v22; // eax
  int v23; // edx
  __int64 v24; // rax
  _ERESOURCE **v25; // rdi
  unsigned int v26; // edx
  int v27; // eax
  int v28; // eax
  NTSTATUS v29; // ebx
  __int64 v30; // rax
  int *v31; // rdx
  unsigned __int8 v32; // bl
  __int16 v34; // dx
  int v35; // edx
  int v36; // r8d
  unsigned __int64 v37; // rax
  LONG *v38; // rsi
  unsigned __int64 v39; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v43; // eax
  unsigned __int64 v44; // rbx
  __int64 v45; // rbx
  int v46; // r15d
  __int64 v47; // r8
  bool v48; // zf
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  int v57; // eax
  unsigned __int8 v58; // al
  struct _KPRCB *v59; // r9
  _DWORD *v60; // r8
  int v61; // eax
  unsigned __int8 v62; // al
  struct _KPRCB *v63; // r9
  _DWORD *v64; // r8
  int v65; // eax
  LARGE_INTEGER v66; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 *v67; // [rsp+68h] [rbp-50h]
  __int64 v68; // [rsp+70h] [rbp-48h] BYREF
  __int64 v69; // [rsp+78h] [rbp-40h]
  int v70; // [rsp+C8h] [rbp+10h]
  __int64 v72; // [rsp+D8h] [rbp+20h]
  unsigned int v73; // [rsp+D8h] [rbp+20h]

  v68 = 0LL;
  v3 = a2;
  v66.QuadPart = 0LL;
  if ( a2 >= 0x10 )
  {
    v3 = 0;
    v5 = (_QWORD *)(a1 + 5328);
    do
    {
      if ( *v5 != 0x3FFFFFFFFFLL )
      {
        goto LABEL_6;
      }
      ++v3;
      v5 += 11;
    }
    while ( v3 < 0x10 );
    if ( v3 == 16 )
    {
      return 0LL;
    }
  }
LABEL_6:
  v6 = 0;
  v67 = (unsigned __int64 *)(a3 + 208);
  if ( *(_BYTE *)(a1 + 1043) )
  {
    v38 = (LONG *)(a1 + 1036);
    v39 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1036));
    if ( *(_BYTE *)(a1 + 1045) )
    {
      *(_BYTE *)(a1 + 1045) = 0;
      *(_BYTE *)(a1 + 1043) = 0;
      v6 = 1;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v38);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v39 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v43 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
        v48 = (v43 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v43;
        if ( v48 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v39);
  }
  if ( *(_BYTE *)(a1 + 1072) || v6 )
  {
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
  }
  v72 = 88LL * v3;
  v7 = *(_QWORD *)(v72 + a1 + 5328);
  if ( v7 == 0x3FFFFFFFFFLL )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v8 = 48 * v7 - 0x220000000000LL;
    v9 = (unsigned __int8)MiLockPageInline(v8);
    if ( v7 != *(_QWORD *)(v72 + a1 + 5328) )
    {
      goto LABEL_37;
    }
    v10 = *(_QWORD *)(v8 + 16);
    if ( qword_140C65C00 && (v10 & 0x10) == 0 )
    {
      v10 &= ~qword_140C65C00;
    }
    v11 = v10 >> 16;
    v12 = *(_QWORD *)v11;
    v13 = *(_DWORD *)(*(_QWORD *)v11 + 56LL);
    if ( (v13 & 0x20) != 0 )
    {
      MiUnlinkPageFromListEx(v8, 0);
      v44 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(v8 + 16) >> 5) & 0x1F;
      if ( ((*(_QWORD *)(v8 + 40) >> 60) & 7) == 3 )
      {
        MiClearPfnImageVerified(v8, 28);
        if ( (_bittest((const signed __int32 *)&MiFlags, 0xFu) & ((v44 & 2) != 0)) != 0
          && (*(_DWORD *)(v12 + 92) & 0xC0000) != 0 )
        {
          MiMarkPfnVerified(v8, 32 * ((MiFlags & 0x10000) == 0) + 6);
        }
      }
      v45 = MiSwizzleInvalidPte(32LL * (unsigned int)v44);
      v46 = 0;
      if ( !MiPteInShadowRange(v8 + 16) )
      {
        goto LABEL_71;
      }
      if ( MiPteHasShadow() )
      {
        v46 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v48 = (v45 & 1) == 0;
          goto LABEL_69;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v48 = (v45 & 1) == 0;
LABEL_69:
        if ( !v48 )
        {
          v45 |= 0x8000000000000000uLL;
        }
      }
LABEL_71:
      *(_QWORD *)(v8 + 16) = v45;
      if ( v46 )
      {
        MiWritePteShadow(v8 + 16);
      }
      MiDereferenceControlAreaPfnList(v12, 0LL, v47, 3);
      v34 = 8;
      goto LABEL_36;
    }
    if ( (v13 & 8) == 0 )
    {
      break;
    }
LABEL_35:
    MiUnlinkPageFromListEx(v8, 0);
    v34 = 16;
LABEL_36:
    MiInsertPageInList(v8, v34);
LABEL_37:
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v49 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v49 >= 2u )
      {
        v50 = KeGetCurrentPrcb();
        v51 = v50->SchedulerAssist;
        v52 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v48 = (v52 & v51[5]) == 0;
        v51[5] &= v52;
        if ( v48 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v50);
        }
      }
    }
    __writecr8(v9);
    v7 = *(_QWORD *)(v72 + a1 + 5328);
    if ( v7 == 0x3FFFFFFFFFLL )
    {
      return 0LL;
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v12 + 72));
  if ( (*(_DWORD *)(v12 + 56) & 8) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 72));
    goto LABEL_35;
  }
  v14 = *(_QWORD *)(v12 + 120);
  ++*(_DWORD *)(v12 + 76);
  v15 = 8 * v14;
  if ( 8 * v14 && _InterlockedIncrement64((volatile signed __int64 *)(v15 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 72));
  MiReferencePageForModifiedWrite(v8, 1);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v53 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v53 >= 2u )
    {
      v54 = KeGetCurrentPrcb();
      v55 = v54->SchedulerAssist;
      v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v48 = (v56 & v55[5]) == 0;
      v55[5] &= v56;
      if ( v48 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v54);
      }
    }
  }
  __writecr8(v9);
  v16 = MiReferenceControlAreaFileWithTag(v12, 0x63536D4Du);
  v48 = *(_BYTE *)(a1 + 1043) == 0;
  v17 = (struct _FILE_OBJECT *)v16;
  v18 = *(_QWORD *)(v16 + 40);
  v69 = v18;
  if ( v48 )
  {
    v19 = CcNotifyOfMappedWrite(v18, v66.QuadPart, 0);
  }
  else
  {
    v19 = 0;
  }
  v20 = MiBuildMappedCluster((_QWORD *)v8, v67, v19);
  v67 = v20;
  *(_QWORD *)(a3 + 200) = v20;
  *(_QWORD *)(a3 + 160) = v12;
  v21 = MiStartingOffset(v11, *(_QWORD *)(48 * v20[6] - 0x220000000000LL + 8) | 0x8000000000000000uLL, 0xFFFFFFFF);
  v66.QuadPart = v21;
  v22 = *((_DWORD *)v20 + 10);
  v23 = *(_DWORD *)(a3 + 40);
  *(_DWORD *)(a3 + 136) = v22;
  v73 = v22 >> 12;
  *(_DWORD *)(a3 + 140) = (v22 >> 12) - 1;
  v24 = *((unsigned int *)v20 + 10);
  v25 = (_ERESOURCE **)(a3 + 168);
  *(_QWORD *)(a3 + 168) = 0LL;
  v68 = v21 + v24;
  if ( (v17->DeviceObject->Characteristics & 0x10) != 0 )
  {
    v26 = v23 | 2;
  }
  else
  {
    v26 = v23 & 0xFFFFFFFD;
  }
  v70 = 0;
  *(_DWORD *)(a3 + 40) = v26;
  v27 = *(_DWORD *)(v12 + 56);
  if ( (v27 & 4) != 0 )
  {
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 64), (unsigned __int64)v17, 0x63536D4Du);
    v29 = STATUS_FILE_LOCK_CONFLICT;
    v70 = 1;
    goto LABEL_30;
  }
  if ( (v27 & 0x10) != 0 )
  {
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 64), (unsigned __int64)v17, 0x63536D4Du);
    v29 = STATUS_FILE_INVALID;
    v70 = 1;
    goto LABEL_30;
  }
  *(_QWORD *)(a3 + 152) = v17;
  if ( (int)FsRtlAcquireFileForModWriteEx(v17, (__int64)&v68, a3 + 168) < 0 )
  {
    v29 = STATUS_FILE_LOCK_CONFLICT;
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 64), (unsigned __int64)v17, 0x63536D4Du);
LABEL_29:
    *v25 = 0LL;
    goto LABEL_30;
  }
  v28 = CcNotifyOfMappedWrite(v69, v21, *((_DWORD *)v67 + 10));
  if ( !v28 )
  {
    FsRtlReleaseFileForModWrite(v17, *v25);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 64), (unsigned __int64)v17, 0x63536D4Du);
    v29 = STATUS_FILE_LOCK_CONFLICT;
    v70 = 1;
    goto LABEL_29;
  }
  if ( v28 == 1 )
  {
    *v25 = (_ERESOURCE *)((unsigned __int64)*v25 | 1);
  }
  v35 = 2;
  *(_QWORD *)(a3 + 176) = v21;
  v36 = *(_DWORD *)(a1 + 728);
  v37 = *(_QWORD *)(a1 + 17216);
  if ( v36 )
  {
    if ( v37 < 0x420 )
    {
      v57 = v36 - 1;
      goto LABEL_96;
    }
    *(_DWORD *)(a1 + 728) = 0;
  }
  else
  {
    if ( v37 >= 0x120 )
    {
      goto LABEL_45;
    }
    v57 = v37 < 0xA0 ? 32 : 8;
LABEL_96:
    v35 = 4;
    *(_DWORD *)(a1 + 728) = v57;
  }
LABEL_45:
  __incgsdword(0x2EB4u);
  __addgsdword(0x2EB0u, v73);
  if ( (*(_BYTE *)(v12 + 62) & 0xC) != 0 )
  {
    MiFlushFileOnlyMdl(a3, (struct _MDL *)v67, v66.QuadPart, 0LL, v11, (struct _IO_STATUS_BLOCK *)(a3 + 16));
    v32 = KeGetCurrentIrql();
    __writecr8(1uLL);
    MiWriteComplete(a3, (int *)(a3 + 16), 0);
    if ( (_DWORD)KiIrqlFlags )
    {
      v58 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && v32 <= 0xFu && v58 >= 2u )
      {
        v59 = KeGetCurrentPrcb();
        v60 = v59->SchedulerAssist;
        v61 = ~(unsigned __int16)(-1LL << (v32 + 1));
        v48 = (v61 & v60[5]) == 0;
        v60[5] &= v61;
        if ( v48 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v59);
        }
      }
    }
    goto LABEL_31;
  }
  v29 = IoAsynchronousPageWrite(
          v17,
          (struct _MDL *)v67,
          &v66,
          (void (__fastcall *)(void *, struct _IO_STATUS_BLOCK *, _QWORD))MiWriteComplete,
          (void *)a3,
          v35,
          0,
          0,
          v15,
          (struct _IO_STATUS_BLOCK *)(a3 + 16),
          (IRP **)(a3 + 32));
  if ( (v29 & 0xC0000000) == 0xC0000000 )
  {
LABEL_30:
    v30 = a3;
    *(_QWORD *)(a3 + 24) = 0LL;
    v31 = (int *)(a3 + 16);
    *(_DWORD *)(a3 + 16) = v29;
    v32 = KeGetCurrentIrql();
    __writecr8(1uLL);
    MiWriteComplete(v30, v31, v70);
    if ( (_DWORD)KiIrqlFlags )
    {
      v62 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && v32 <= 0xFu && v62 >= 2u )
      {
        v63 = KeGetCurrentPrcb();
        v64 = v63->SchedulerAssist;
        v65 = ~(unsigned __int16)(-1LL << (v32 + 1));
        v48 = (v65 & v64[5]) == 0;
        v64[5] &= v65;
        if ( v48 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v63);
        }
      }
    }
LABEL_31:
    __writecr8(v32);
  }
  if ( v15 )
  {
    IoDiskIoAttributionDereference(v15);
  }
  return 1LL;
}
