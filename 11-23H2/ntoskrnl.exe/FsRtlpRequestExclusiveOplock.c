/*
 * XREFs of FsRtlpRequestExclusiveOplock
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmDoesFileHaveUserWritableReferences
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpRequestExclusiveOplock(
        _QWORD **a1,
        struct _IO_STACK_LOCATION *a2,
        PIRP a3,
        int a4,
        char a5,
        unsigned int a6,
        int a7)
{
  unsigned int v10; // ebx
  char v11; // r13
  _QWORD *Oplock; // rsi
  int v13; // r11d
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  CCHAR v17; // dl
  __int64 *i; // r14
  _QWORD *v19; // rcx
  _QWORD *v20; // r14
  __int64 v21; // rcx
  _QWORD *v22; // rax
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  struct _IRP *MasterIrp; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r11d
  char v28; // r13
  PFILE_OBJECT *p_FileObject; // r15
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 **v35; // r12
  __int64 **m; // rbx
  __int64 *n; // rax
  __int64 **v38; // rbx
  __int64 **v39; // r13
  __int64 **j; // r12
  __int64 *k; // rax
  __int64 **v42; // r12
  struct _KTHREAD *CurrentThread; // rcx
  __int64 *v45; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int v46; // [rsp+50h] [rbp-E8h] BYREF
  PVOID P; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD v48[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v49; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+78h] [rbp-C0h]
  __int64 v51; // [rsp+80h] [rbp-B8h]
  struct _EVENT_DATA_DESCRIPTOR v52; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD *v53; // [rsp+B0h] [rbp-88h]
  __int64 v54; // [rsp+B8h] [rbp-80h]
  unsigned int *v55; // [rsp+C0h] [rbp-78h]
  __int64 v56; // [rsp+C8h] [rbp-70h]
  __int64 **v57; // [rsp+D0h] [rbp-68h]
  __int64 v58; // [rsp+D8h] [rbp-60h]
  __int64 *v59; // [rsp+E0h] [rbp-58h]
  __int64 v60; // [rsp+E8h] [rbp-50h]

  LODWORD(v45) = a4;
  v10 = 0;
  LODWORD(v48[0]) = 0;
  v11 = 0;
  P = 0LL;
  Oplock = *a1;
  if ( !*a1 )
  {
    Oplock = FsRtlpAllocateOplock();
    *a1 = Oplock;
  }
  v48[1] = Oplock;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
  if ( (Oplock[18] & 0x10000) != 0
    && a2->MajorFunction == 13
    && FsRtlpCallerIsAtomicRequestor((__int64)Oplock, (__int64)a2->FileObject, &P) )
  {
    if ( (v13 & 0x20000) != 0 )
    {
      v14 = P;
      FsRtlpOplockDequeueRH((__int64)P);
      v15 = v14[7];
      v16 = (_QWORD *)v14[8];
      if ( *(_QWORD **)(v15 + 8) != v14 + 7 || (_QWORD *)*v16 != v14 + 7 )
      {
        __fastfail(3u);
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      if ( (_QWORD *)Oplock[15] == Oplock + 15 )
      {
        *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
      }
      if ( v14[5] )
      {
        FsRtlpClearOwner((__int64)Oplock, (__int64)v14);
      }
      ExFreePoolWithTag(v14, 0);
      P = 0LL;
      FsRtlpComputeShareableOplockState(Oplock);
      goto LABEL_14;
    }
    for ( i = (__int64 *)Oplock[11]; i != Oplock + 11; i = (__int64 *)*i )
    {
      v19 = i;
      if ( !*((_BYTE *)i + 53) )
      {
        i = (__int64 *)i[1];
        FsRtlpRemoveAndCompleteWaitingIrp(v19);
      }
    }
    v20 = P;
    FsRtlpOplockDequeueRH((__int64)P);
    v21 = v20[7];
    v22 = (_QWORD *)v20[8];
    if ( *(_QWORD **)(v21 + 8) != v20 + 7 || (_QWORD *)*v22 != v20 + 7 )
    {
      __fastfail(3u);
    }
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    if ( (_QWORD *)Oplock[15] == Oplock + 15 )
    {
      *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
    }
    if ( v20[5] )
    {
      FsRtlpClearOwner((__int64)Oplock, (__int64)v20);
    }
    ExFreePoolWithTag(v20, 0);
    P = 0LL;
    FsRtlpComputeShareableOplockState(Oplock);
  }
  if ( !FsRtlpOplockUpperLowerCompatible(a6, a7) )
  {
    goto LABEL_14;
  }
  if ( (a6 & 0x1000) != 0 )
  {
    SectionObjectPointer = a2->FileObject->SectionObjectPointer;
    if ( SectionObjectPointer )
    {
      if ( MmDoesFileHaveUserWritableReferences(SectionObjectPointer) )
      {
        MasterIrp = a3->AssociatedIrp.MasterIrp;
        LODWORD(MasterIrp->MdlAddress) = 0;
        HIDWORD(MasterIrp->MdlAddress) |= 4u;
        if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0x400000000000LL) )
        {
          v28 = v27 + 1;
          v48[0] = (unsigned int)(v27 + 1);
          v53 = v48;
          v54 = 8LL;
          v46 = a6;
          v55 = &v46;
          v56 = v26;
          LODWORD(v45) = *((_DWORD *)Oplock + 36);
          v57 = &v45;
          v58 = v26;
          v49 = 0x1000000LL;
          v59 = &v49;
          v60 = 8LL;
          tlgWriteAgg((__int64)&dword_140C03768, (unsigned __int8 *)&byte_14002B4D0, v25, v27 + 6, &v52);
        }
        else
        {
          v28 = 1;
        }
LABEL_39:
        v10 = -1073741598;
        v17 = v28;
        goto LABEL_16;
      }
    }
  }
  if ( a6 == 200 )
  {
    *Oplock = a3;
    p_FileObject = &a2->FileObject;
    Oplock[1] = *p_FileObject;
    *((_DWORD *)Oplock + 36) = Oplock[18] & 0x20 | 0xC8;
    goto LABEL_110;
  }
  v30 = *((_DWORD *)Oplock + 36);
  if ( (v30 & 0x91) == 0 )
  {
    if ( (v30 & 0x7000) == 0 || (v30 & 0x1F00F00) != 0 || (_QWORD *)Oplock[9] != Oplock + 9 )
    {
      if ( (a6 & 0x10000) == 0 )
      {
        v10 = -1073741598;
        if ( a3 )
        {
          a3->IoStatus.Status = STATUS_OPLOCK_NOT_GRANTED;
          IofCompleteRequest(a3, 1);
        }
        LODWORD(v48[0]) = -1073741598;
        p_FileObject = &a2->FileObject;
LABEL_110:
        if ( !v11 )
        {
          goto LABEL_115;
        }
        goto LABEL_111;
      }
LABEL_46:
      v10 = -1073739511;
      goto LABEL_115;
    }
    if ( (a6 & 0x10000) != 0 )
    {
      goto LABEL_46;
    }
    v46 = a6 & 0x7000;
    if ( (a6 & 0x7000) != 0 )
    {
      p_FileObject = &a2->FileObject;
      if ( !(*p_FileObject)->DeletePending || (a6 & 0x2000) == 0 )
      {
        v32 = v30 & 0x1F0FFDF;
        if ( v32 == 4096 )
        {
          if ( ((a6 - 20544) & 0xFFFFDFFF) == 0 )
          {
            v39 = (__int64 **)(Oplock + 5);
            for ( j = (__int64 **)Oplock[5]; j != v39; j = (__int64 **)*j )
            {
              v49 = (__int64)j[2];
              if ( !FsRtlpOplockKeysEqual(*p_FileObject, *(struct _FILE_OBJECT **)(v49 + 48), 0) )
              {
                goto LABEL_47;
              }
            }
            if ( (unsigned int)v45 > 1 && (a5 & 1) == 0 )
            {
              goto LABEL_14;
            }
            for ( k = *v39; ; k = *v42 )
            {
              v45 = k;
              if ( k == (__int64 *)v39 )
              {
                break;
              }
              v42 = (__int64 **)k[1];
              FsRtlpRemoveAndCompleteReadOnlyIrp(*v42, 533, v46, (__int64)Oplock);
            }
            v11 = 1;
            goto LABEL_110;
          }
        }
        else if ( v32 == 12288 )
        {
          if ( a6 == 28736 )
          {
            v35 = (__int64 **)(Oplock + 7);
            for ( m = (__int64 **)Oplock[7]; m != v35; m = (__int64 **)*m )
            {
              if ( !FsRtlpOplockKeysEqual(*p_FileObject, (struct _FILE_OBJECT *)m[3], 0) )
              {
                goto LABEL_47;
              }
              if ( m[7] )
              {
                v10 = -1073741597;
                goto LABEL_48;
              }
            }
            v28 = 1;
            if ( (unsigned int)v45 > 1 && (a5 & 1) == 0 )
            {
              goto LABEL_39;
            }
            for ( n = *v35; ; n = *v38 )
            {
              v45 = n;
              if ( n == (__int64 *)v35 )
              {
                break;
              }
              v38 = (__int64 **)n[1];
              FsRtlpRemoveAndCompleteRHIrp(*v38, (__int64)Oplock, 533, v46, 0, 0, 0);
            }
            goto LABEL_111;
          }
        }
        else if ( (v32 == 20544 || v32 == 28736 && a6 == 28736)
               && ((a6 - 20544) & 0xFFFFDFFF) == 0
               && FsRtlpOplockKeysEqual(*p_FileObject, (struct _FILE_OBJECT *)Oplock[1], 0) )
        {
          v50 = *Oplock;
          v33 = v50;
          *(_BYTE *)(v33 + 69) = KeAcquireQueuedSpinLock(7uLL);
          _InterlockedExchange64((volatile __int64 *)(v33 + 104), 0LL);
          KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v33 + 69));
          if ( *(_BYTE *)(v50 + 68) )
          {
            *(_QWORD *)(v33 + 56) = 0LL;
            *(_DWORD *)(v33 + 48) = -1073741536;
          }
          else
          {
            v34 = *(_QWORD *)(v50 + 24);
            v51 = v34;
            *(_OWORD *)v34 = 0LL;
            *(_QWORD *)(v34 + 16) = 0LL;
            *(_DWORD *)v34 = 1572865;
            *(_DWORD *)(v34 + 4) = (*((_DWORD *)Oplock + 36) >> 12) & 7;
            *(_DWORD *)(v34 + 8) = ((a6 & 0x1000) != 0) | (a6 >> 12) & 6;
            *(_QWORD *)(v33 + 56) = 24LL;
            *(_DWORD *)(v33 + 48) = 533;
          }
          IofCompleteRequest((PIRP)v33, 1);
          *Oplock = 0LL;
          ObfDereferenceObjectWithTag((PVOID)Oplock[1], 'tlfD');
          Oplock[1] = 0LL;
          goto LABEL_111;
        }
      }
    }
LABEL_47:
    v10 = -1073741598;
LABEL_48:
    v17 = 1;
    goto LABEL_16;
  }
  if ( (v30 & 0x10) != 0 && (a6 & 0x7000) != 0
    || (v30 & 0x80u) != 0 && !FsRtlpOplockKeysEqual(a2->FileObject, (struct _FILE_OBJECT *)Oplock[1], 0) )
  {
    if ( (a6 & 0x10000) != 0 )
    {
      goto LABEL_46;
    }
    goto LABEL_47;
  }
  v31 = Oplock[18] & 0x1F0FFDF;
  if ( v31 == 16 || v31 == 4096 || v31 == 4112 )
  {
    FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)Oplock[5], 0, 0, (__int64)Oplock);
  }
  if ( (unsigned int)v45 > 1 && (Oplock[18] & 1) != 0 && (a5 & 1) == 0 )
  {
    v10 = -1073741598;
    if ( !a3 )
    {
      goto LABEL_115;
    }
    goto LABEL_15;
  }
  p_FileObject = &a2->FileObject;
  if ( (*p_FileObject)->DeletePending && (a6 & 0x2000) != 0 )
  {
    if ( (a6 & 0x10000) != 0 )
    {
      goto LABEL_46;
    }
LABEL_14:
    v10 = -1073741598;
LABEL_15:
    v17 = 1;
LABEL_16:
    a3->IoStatus.Status = v10;
    IofCompleteRequest(a3, v17);
    goto LABEL_115;
  }
LABEL_111:
  *Oplock = a3;
  Oplock[1] = *p_FileObject;
  FsRtlpClearOwner((__int64)Oplock, 0LL);
  Oplock[2] = KeGetCurrentThread()->ApcState.Process;
  CurrentThread = KeGetCurrentThread();
  Oplock[3] = CurrentThread;
  ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
  *((_BYTE *)Oplock + 32) = 0;
  *((_DWORD *)Oplock + 36) = a6 | Oplock[18] & 0x20;
  ObfReferenceObjectWithTag(*p_FileObject, 'tlfD');
  a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  a3->IoStatus.Information = (ULONG_PTR)Oplock;
  a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
  if ( a3->Cancel )
  {
    FsRtlpCancelExclusiveIrp((__int64)a3, 1, 1);
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpExclusiveIrpCancelRoutine);
    KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
  }
  v10 = 259;
LABEL_115:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
  return v10;
}
