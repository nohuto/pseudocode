/*
 * XREFs of FsRtlpRequestShareableOplock
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmDoesFileHaveUserWritableReferences
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpRequestShareableOplock(
        _QWORD **a1,
        __int64 a2,
        PIRP a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        int a8)
{
  __int64 v10; // r12
  unsigned int v12; // ebx
  char v13; // r13
  _QWORD *Oplock; // r14
  char v15; // si
  int v16; // r11d
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 *n; // rsi
  _QWORD *v21; // rcx
  _QWORD *v22; // rsi
  __int64 v23; // rcx
  _QWORD *v24; // rax
  SECTION_OBJECT_POINTERS *v25; // rcx
  struct _IRP *MasterIrp; // rcx
  __int64 v27; // r8
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  __int64 **i; // rbx
  __int64 **j; // rbx
  __int64 **v33; // rbx
  _QWORD **v34; // r13
  NTSTATUS v35; // eax
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  char v39; // si
  int v40; // eax
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  __int64 **v44; // rbx
  __int64 **k; // rbx
  int v46; // eax
  __int64 **m; // rbx
  __int64 *v48; // rax
  struct _FILE_OBJECT **v49; // rdx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  struct _LIST_ENTRY *v51; // rcx
  struct _LIST_ENTRY *v52; // rdx
  char v54; // [rsp+44h] [rbp-164h]
  char v55; // [rsp+45h] [rbp-163h] BYREF
  PVOID P; // [rsp+48h] [rbp-160h] BYREF
  int v57; // [rsp+50h] [rbp-158h] BYREF
  int v58; // [rsp+54h] [rbp-154h] BYREF
  int v59; // [rsp+58h] [rbp-150h] BYREF
  __int64 v60; // [rsp+60h] [rbp-148h] BYREF
  int v61; // [rsp+68h] [rbp-140h]
  PFAST_MUTEX FastMutex; // [rsp+70h] [rbp-138h]
  __int64 v63; // [rsp+78h] [rbp-130h] BYREF
  __int64 v64; // [rsp+80h] [rbp-128h] BYREF
  _QWORD *v65; // [rsp+88h] [rbp-120h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-118h]
  struct _EVENT_DATA_DESCRIPTOR v67; // [rsp+A0h] [rbp-108h] BYREF
  __int64 *v68; // [rsp+C0h] [rbp-E8h]
  __int64 v69; // [rsp+C8h] [rbp-E0h]
  int *v70; // [rsp+D0h] [rbp-D8h]
  __int64 v71; // [rsp+D8h] [rbp-D0h]
  int *v72; // [rsp+E0h] [rbp-C8h]
  __int64 v73; // [rsp+E8h] [rbp-C0h]
  __int64 *v74; // [rsp+F0h] [rbp-B8h]
  __int64 v75; // [rsp+F8h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v76; // [rsp+100h] [rbp-A8h] BYREF
  int *v77; // [rsp+120h] [rbp-88h]
  __int64 v78; // [rsp+128h] [rbp-80h]
  char *v79; // [rsp+130h] [rbp-78h]
  __int64 v80; // [rsp+138h] [rbp-70h]
  _QWORD *v81; // [rsp+140h] [rbp-68h]
  __int64 v82; // [rsp+148h] [rbp-60h]
  __int64 *v83; // [rsp+150h] [rbp-58h]
  __int64 v84; // [rsp+158h] [rbp-50h]

  v10 = a2;
  v60 = a2;
  v61 = a4;
  v63 = a5;
  v12 = 0;
  P = 0LL;
  FastMutex = 0LL;
  v54 = 0;
  v13 = 0;
  v55 = 0;
  Oplock = *a1;
  if ( !*a1 )
  {
    Oplock = FsRtlpAllocateOplock();
    *a1 = Oplock;
  }
  v15 = a7;
  if ( !a7 && a4 != 0x10000 )
  {
    FastMutex = (PFAST_MUTEX)Oplock[19];
    ExAcquireFastMutexUnsafe(FastMutex);
    v54 = 1;
  }
  if ( (Oplock[18] & 0x10000) == 0
    || *(_BYTE *)v10 != 13
    || !FsRtlpCallerIsAtomicRequestor((__int64)Oplock, *(_QWORD *)(v10 + 48), &P) )
  {
LABEL_31:
    if ( !FsRtlpOplockUpperLowerCompatible(a4, a8) )
    {
      goto LABEL_148;
    }
    if ( (a4 & 0x1000) != 0 || a4 == 0x10000 )
    {
      v25 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(v10 + 48) + 40LL);
      if ( v25 )
      {
        if ( MmDoesFileHaveUserWritableReferences(v25) )
        {
          if ( a4 == 0x10000 )
          {
            v12 = -1073741598;
            goto LABEL_150;
          }
          MasterIrp = a3->AssociatedIrp.MasterIrp;
          LODWORD(MasterIrp->MdlAddress) = 0;
          HIDWORD(MasterIrp->MdlAddress) |= 4u;
          if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0x400000000000LL) )
          {
            v64 = 1LL;
            v68 = &v64;
            v69 = 8LL;
            v57 = a4;
            v70 = &v57;
            v71 = 4LL;
            v58 = *((_DWORD *)Oplock + 36);
            v72 = &v58;
            v73 = 4LL;
            v63 = 0x1000000LL;
            v74 = &v63;
            v75 = 8LL;
            tlgWriteAgg((__int64)&dword_140C03768, (unsigned __int8 *)&word_14002B316, v27, 6u, &v67);
          }
          goto LABEL_148;
        }
      }
    }
    if ( !v15 && (Oplock[18] & 0x40) != 0 )
    {
LABEL_44:
      if ( a4 == 0x10000 )
      {
        v12 = -1073739511;
        goto LABEL_150;
      }
      goto LABEL_148;
    }
    switch ( a4 )
    {
      case 0x10:
        v40 = *((_DWORD *)Oplock + 36);
        if ( (v40 & 1) == 0 )
        {
          v41 = v40 & 0x1F0FFDF;
          if ( v41 != 16 && v41 != 4096 && v41 != 4112 )
          {
            goto LABEL_148;
          }
        }
        break;
      case 0x1000:
        break;
      case 0x3000:
      case 0x10000:
        if ( !v15 )
        {
          v28 = *((_DWORD *)Oplock + 36);
          if ( (v28 & 1) == 0 )
          {
            v29 = v28 & 0x1F0FFDF;
            if ( (v28 & 0x1F0FFDF) != 0x1000
              && v29 != 12288
              && v29 != 45056
              && v29 != 1060864
              && v29 != 8400896
              && (v28 & 0x10000) == 0 )
            {
              goto LABEL_44;
            }
          }
        }
        if ( *(_BYTE *)(*(_QWORD *)(v10 + 48) + 73LL) )
        {
          goto LABEL_44;
        }
        if ( !v15 )
        {
          v30 = Oplock[18] & 0x1F0FFDF;
          if ( v30 == 4096 || v30 == 45056 )
          {
            for ( i = (__int64 **)Oplock[5]; i != Oplock + 5; i = (__int64 **)*i )
            {
              if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v10 + 48), (struct _FILE_OBJECT *)i[2][6], 0) )
              {
                if ( a4 == 0x10000 )
                {
                  v12 = -1073741597;
                  goto LABEL_150;
                }
                FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*i[1], 533, 0x3000u, (__int64)Oplock);
                break;
              }
            }
          }
          if ( (((Oplock[18] & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) == 0 )
          {
            for ( j = (__int64 **)Oplock[7]; j != Oplock + 7; j = (__int64 **)*j )
            {
              if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v10 + 48), (struct _FILE_OBJECT *)j[3], 0) && !j[7] )
              {
                if ( a4 == 0x10000 )
                {
                  v12 = -1073741597;
                  goto LABEL_150;
                }
                FsRtlpRemoveAndCompleteRHIrp((_QWORD *)*j[1], (__int64)Oplock, 533, 0x3000u, 0, 0, 0);
                break;
              }
            }
          }
          v33 = (__int64 **)Oplock[9];
          if ( v33 != Oplock + 9 )
          {
            while ( v33 != Oplock + 9 )
            {
              if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v10 + 48), (struct _FILE_OBJECT *)v33[3], 0) )
              {
                v12 = -1073741598;
                if ( a4 == 0x10000 )
                {
                  goto LABEL_150;
                }
                goto LABEL_149;
              }
              v33 = (__int64 **)*v33;
            }
          }
        }
        v34 = (_QWORD **)v63;
        *(_QWORD *)(*(_QWORD *)v63 + 32LL) = KeGetCurrentThread()->ApcState.Process;
        (*v34)[3] = *(_QWORD *)(v10 + 48);
        v35 = FsRtlpOplockEnqueueRH(Oplock + 7, *v34);
        v12 = v35;
        if ( v35 < 0 )
        {
          if ( a4 != 0x10000 )
          {
            a3->IoStatus.Status = v35;
            IofCompleteRequest(a3, 1);
          }
          goto LABEL_150;
        }
        if ( a4 == 0x10000 )
        {
          v36 = *v34 + 7;
          v37 = Oplock + 15;
          v38 = Oplock[15];
          if ( *(_QWORD **)(v38 + 8) != Oplock + 15 )
          {
            __fastfail(3u);
          }
          *v36 = v38;
          v36[1] = v37;
          *(_QWORD *)(v38 + 8) = v36;
          *v37 = v36;
          v12 = 0;
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          (*v34)[5] = CurrentThread;
          ObfReferenceObjectWithTag((PVOID)(*v34)[5], 'tlfD');
          (*v34)[2] = a3;
          a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v12 = 259;
          a3->IoStatus.Status = 0;
          a3->IoStatus.Information = (ULONG_PTR)Oplock;
          if ( a6 )
          {
            ObfReferenceObjectWithTag((PVOID)(*v34)[3], 'tlfD');
          }
          a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
          if ( a3->Cancel )
          {
            v39 = a7;
            if ( a6 && a7 )
            {
              FsRtlpCancelOplockRHIrp((__int64)a3, 1, 0);
            }
            else
            {
              FsRtlpCancelOplockRHIrp((__int64)a3, 1, 1);
            }
            goto LABEL_100;
          }
          _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpOplockRHIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
          v12 = 259;
        }
        v39 = a7;
LABEL_100:
        *v34 = 0LL;
        if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
        {
          v59 = a4;
          v77 = &v59;
          v78 = 4LL;
          v55 = v39;
          v79 = &v55;
          v80 = 1LL;
          v65 = Oplock;
          v81 = &v65;
          v82 = 8LL;
          LODWORD(v60) = *((_DWORD *)Oplock + 36);
          v83 = &v60;
          v84 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C03768,
            (unsigned __int8 *)&word_14002B3FE,
            0LL,
            0LL,
            6u,
            &v76);
        }
        FsRtlpComputeShareableOplockState(Oplock);
        if ( a4 == 0x10000 )
        {
          *((_DWORD *)Oplock + 36) |= 0x10000u;
        }
        goto LABEL_150;
      default:
LABEL_147:
        if ( v13 )
        {
          goto LABEL_150;
        }
        goto LABEL_148;
    }
    if ( !v15 )
    {
      v42 = *((_DWORD *)Oplock + 36);
      if ( (v42 & 1) == 0 )
      {
        v43 = v42 & 0x1F0FFDF;
        if ( (v42 & 0x1F0FFDF) != 0x10
          && v43 != 4096
          && v43 != 4112
          && v43 != 12288
          && v43 != 45056
          && v43 != 1060864
          && v43 != 8400896
          && (v42 & 0x10000) == 0 )
        {
          goto LABEL_148;
        }
      }
      v44 = (__int64 **)Oplock[7];
      if ( v44 != Oplock + 7 )
      {
        goto LABEL_122;
      }
      if ( (_QWORD *)Oplock[9] != Oplock + 9 )
      {
        while ( v44 != Oplock + 7 )
        {
LABEL_122:
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v10 + 48), (struct _FILE_OBJECT *)v44[3], 0) )
          {
            goto LABEL_148;
          }
          v44 = (__int64 **)*v44;
        }
        for ( k = (__int64 **)Oplock[9]; k != Oplock + 9; k = (__int64 **)*k )
        {
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v10 + 48), (struct _FILE_OBJECT *)k[3], 0) )
          {
            goto LABEL_148;
          }
        }
      }
      v46 = Oplock[18] & 0x1F0FFDF;
      if ( v46 == 16 || v46 == 4096 || v46 == 4112 || v46 == 45056 )
      {
        for ( m = (__int64 **)Oplock[5]; m != Oplock + 5; m = (__int64 **)*m )
        {
          v48 = m[2];
          v49 = (struct _FILE_OBJECT **)(v48 + 6);
          if ( (*((_DWORD *)v48 + 6) == 590400 || *v49 != *(struct _FILE_OBJECT **)(v10 + 48))
            && FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v10 + 48), *v49, 0) )
          {
            FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*m[1], 533, a4 & 0x7000, (__int64)Oplock);
            break;
          }
        }
      }
    }
    a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    a3->IoStatus.Status = 0;
    p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a3->Tail.Overlay.ListEntry;
    v51 = (struct _LIST_ENTRY *)(Oplock + 5);
    v52 = (struct _LIST_ENTRY *)Oplock[5];
    if ( v52->Blink != (struct _LIST_ENTRY *)(Oplock + 5) )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = v52;
    a3->Tail.Overlay.ListEntry.Blink = v51;
    v52->Blink = &p_ListEntry->ListEntry;
    v51->Flink = &p_ListEntry->ListEntry;
    a3->IoStatus.Information = (ULONG_PTR)Oplock;
    FsRtlpComputeShareableOplockState(Oplock);
    if ( a6 )
    {
      ObfReferenceObjectWithTag(*(PVOID *)(v10 + 48), 'tlfD');
    }
    a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
    if ( a3->Cancel )
    {
      FsRtlpCancelReadOnlyOplockIrp((__int64)a3, 1);
    }
    else
    {
      _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
      KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
    }
    v13 = 1;
    v12 = 259;
    goto LABEL_147;
  }
  if ( (v16 & 0x20000) == 0 )
  {
    for ( n = (__int64 *)Oplock[11]; n != Oplock + 11; n = (__int64 *)*n )
    {
      v21 = n;
      if ( !*((_BYTE *)n + 53) || a4 != 12288 )
      {
        n = (__int64 *)n[1];
        FsRtlpRemoveAndCompleteWaitingIrp(v21);
      }
    }
    v22 = P;
    FsRtlpOplockDequeueRH((__int64)P);
    v23 = v22[7];
    v24 = (_QWORD *)v22[8];
    if ( *(_QWORD **)(v23 + 8) != v22 + 7 || (_QWORD *)*v24 != v22 + 7 )
    {
      __fastfail(3u);
    }
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    if ( (_QWORD *)Oplock[15] == Oplock + 15 )
    {
      *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
    }
    if ( v22[5] )
    {
      FsRtlpClearOwner((__int64)Oplock, (__int64)v22);
    }
    ExFreePoolWithTag(v22, 0);
    P = 0LL;
    FsRtlpComputeShareableOplockState(Oplock);
    v10 = v60;
    v15 = a7;
    goto LABEL_31;
  }
  v17 = P;
  FsRtlpOplockDequeueRH((__int64)P);
  v18 = v17[7];
  v19 = (_QWORD *)v17[8];
  if ( *(_QWORD **)(v18 + 8) != v17 + 7 || (_QWORD *)*v19 != v17 + 7 )
  {
    __fastfail(3u);
  }
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  if ( (_QWORD *)Oplock[15] == Oplock + 15 )
  {
    *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
  }
  if ( v17[5] )
  {
    FsRtlpClearOwner((__int64)Oplock, (__int64)v17);
  }
  ExFreePoolWithTag(v17, 0);
  P = 0LL;
  FsRtlpComputeShareableOplockState(Oplock);
LABEL_148:
  v12 = -1073741598;
LABEL_149:
  a3->IoStatus.Status = STATUS_OPLOCK_NOT_GRANTED;
  IofCompleteRequest(a3, 1);
LABEL_150:
  if ( v54 && a4 != 0x10000 )
  {
    ExReleaseFastMutexUnsafe(FastMutex);
  }
  return v12;
}
