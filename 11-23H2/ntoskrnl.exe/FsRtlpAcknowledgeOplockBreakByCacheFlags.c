/*
 * XREFs of FsRtlpAcknowledgeOplockBreakByCacheFlags
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpRequestShareableOplock
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreakByCacheFlags(
        __int64 *a1,
        __int64 a2,
        PIRP a3,
        unsigned int a4,
        __int64 *a5,
        int a6)
{
  __int64 *v8; // r9
  int v9; // eax
  unsigned int v10; // esi
  _QWORD *Pool2; // r15
  int v13; // ecx
  int v14; // r13d
  unsigned int v15; // ecx
  unsigned int v16; // eax
  struct _FILE_OBJECT *v17; // rdx
  struct _FILE_OBJECT *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 i; // rdi
  struct _FILE_OBJECT *v22; // rdx
  struct _FILE_OBJECT *v23; // rcx
  int v24; // eax
  int v25; // esi
  struct _IRP *v26; // rcx
  char v27; // di
  struct _IRP *v28; // rcx
  _QWORD *v29; // r11
  _QWORD *v30; // rax
  __int64 v31; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v33; // rdi
  __int64 v34; // rcx
  int v35; // eax
  char v36; // cl
  struct _IRP *v37; // r8
  __int64 *v38; // rcx
  __int64 *v39; // [rsp+88h] [rbp-228h] BYREF
  char v40; // [rsp+90h] [rbp-220h]
  char v41; // [rsp+91h] [rbp-21Fh]
  int v42; // [rsp+94h] [rbp-21Ch]
  char v43; // [rsp+98h] [rbp-218h]
  char v44; // [rsp+99h] [rbp-217h]
  char v45; // [rsp+9Ah] [rbp-216h] BYREF
  char v46; // [rsp+9Bh] [rbp-215h] BYREF
  char v47; // [rsp+9Ch] [rbp-214h]
  int v48; // [rsp+A0h] [rbp-210h] BYREF
  _QWORD *v49; // [rsp+A8h] [rbp-208h] BYREF
  char v50; // [rsp+B0h] [rbp-200h]
  char v51; // [rsp+B1h] [rbp-1FFh]
  unsigned int v52; // [rsp+B4h] [rbp-1FCh] BYREF
  int v53; // [rsp+B8h] [rbp-1F8h] BYREF
  int v54; // [rsp+BCh] [rbp-1F4h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-1F0h]
  __int64 *v56; // [rsp+C8h] [rbp-1E8h] BYREF
  int v57; // [rsp+D0h] [rbp-1E0h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-1D8h]
  __int64 *v59; // [rsp+E0h] [rbp-1D0h] BYREF
  unsigned int v60; // [rsp+E8h] [rbp-1C8h] BYREF
  __int64 *v61; // [rsp+F0h] [rbp-1C0h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-1B8h] BYREF
  __int64 *v63; // [rsp+100h] [rbp-1B0h] BYREF
  struct _IRP *MasterIrp; // [rsp+110h] [rbp-1A0h]
  struct _KTHREAD *v65; // [rsp+118h] [rbp-198h]
  struct _EVENT_DATA_DESCRIPTOR v66; // [rsp+128h] [rbp-188h] BYREF
  unsigned int *v67; // [rsp+148h] [rbp-168h]
  __int64 v68; // [rsp+150h] [rbp-160h]
  __int64 **v69; // [rsp+158h] [rbp-158h]
  __int64 v70; // [rsp+160h] [rbp-150h]
  int *v71; // [rsp+168h] [rbp-148h]
  __int64 v72; // [rsp+170h] [rbp-140h]
  struct _EVENT_DATA_DESCRIPTOR v73[2]; // [rsp+178h] [rbp-138h] BYREF
  unsigned int *v74; // [rsp+198h] [rbp-118h]
  __int64 v75; // [rsp+1A0h] [rbp-110h]
  __int64 **v76; // [rsp+1A8h] [rbp-108h]
  __int64 v77; // [rsp+1B0h] [rbp-100h]
  __int64 **v78; // [rsp+1B8h] [rbp-F8h]
  __int64 v79; // [rsp+1C0h] [rbp-F0h]
  int *v80; // [rsp+1C8h] [rbp-E8h]
  __int64 v81; // [rsp+1D0h] [rbp-E0h]
  struct _EVENT_DATA_DESCRIPTOR v82; // [rsp+1D8h] [rbp-D8h] BYREF
  __int64 *v83; // [rsp+1F8h] [rbp-B8h]
  __int64 v84; // [rsp+200h] [rbp-B0h]
  __int64 **v85; // [rsp+208h] [rbp-A8h]
  __int64 v86; // [rsp+210h] [rbp-A0h]
  int *v87; // [rsp+218h] [rbp-98h]
  __int64 v88; // [rsp+220h] [rbp-90h]

  v55 = a2;
  v8 = a1;
  v39 = a1;
  v9 = (int)a5;
  v56 = a5;
  v10 = 0;
  v42 = 0;
  Pool2 = 0LL;
  v49 = 0LL;
  v40 = 0;
  LOBYTE(v9) = 0;
  v47 = 0;
  v50 = 0;
  v44 = 0;
  v48 = v9;
  v51 = 0;
  v46 = 0;
  v45 = 0;
  if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
  {
    v60 = a4;
    v74 = &v60;
    v75 = 4LL;
    v57 = a6;
    v76 = (__int64 **)&v57;
    v77 = 4LL;
    v61 = v8;
    v78 = &v61;
    v79 = 8LL;
    v54 = *((_DWORD *)v8 + 36);
    v80 = &v54;
    v81 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)&dword_14002B1B4, 0LL, 0LL, 6u, v73);
    v8 = v39;
  }
  if ( !v8 )
  {
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)v8[19]);
  v13 = *((_DWORD *)v39 + 36);
  if ( (v13 & 0xF00000) == 0 && (((v13 & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) != 0
    || (((v13 & 0x1F0FFDF) - 12288) & 0xFFFF7FFF) == 0 && (__int64 *)v39[9] == v39 + 9 )
  {
LABEL_10:
    v10 = -1073741597;
    v42 = -1073741597;
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    goto LABEL_108;
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  v14 = (__int64)MasterIrp->MdlAddress & 4;
  v41 = v14 != 0;
  if ( v14 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x18uLL, 'orSF');
    v49 = Pool2;
  }
  v15 = v39[18] & 0x1F0FFDF;
  if ( v15 > 0x307040 )
  {
    if ( v15 == 5271616 )
    {
      goto LABEL_19;
    }
    if ( v15 != 8400896 )
    {
      v16 = v15 - 8409152;
LABEL_18:
      if ( (v16 & 0xFFFFDFFF) != 0 )
      {
        goto LABEL_10;
      }
LABEL_19:
      if ( v14 )
      {
        v17 = (struct _FILE_OBJECT *)v39[1];
        v18 = *(struct _FILE_OBJECT **)(v55 + 48);
        if ( v17 == v18 || !FsRtlpOplockKeysEqual(v18, v17, 0) )
        {
          goto LABEL_10;
        }
        if ( !a4 )
        {
          FsRtlpModifyThreadPriorities((__int64)v39, 0LL, 0);
          FsRtlpClearOwner((__int64)v39, 0LL);
          *((_BYTE *)v39 + 32) = 0;
          *((_DWORD *)v39 + 36) = v39[18] & 0x20 | 1;
          Pool2[2] = v39[1];
          v19 = v39 + 13;
          v20 = v39[13];
          if ( *(__int64 **)(v20 + 8) != v39 + 13 )
          {
            __fastfail(3u);
          }
          *Pool2 = v20;
          Pool2[1] = v19;
          *(_QWORD *)(v20 + 8) = Pool2;
          *v19 = Pool2;
          if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
          {
            v61 = (__int64 *)Pool2[2];
            v74 = (unsigned int *)&v61;
            v75 = 8LL;
            v56 = v39;
            v76 = &v56;
            v77 = 8LL;
            v54 = *((_DWORD *)v39 + 36);
            v78 = (__int64 **)&v54;
            v79 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03768,
              (unsigned __int8 *)byte_14002B290,
              0LL,
              0LL,
              5u,
              v73);
          }
          Pool2 = 0LL;
          v49 = 0LL;
          v39[1] = 0LL;
          *((_DWORD *)v39 + 36) |= 0x1000000u;
          a3->IoStatus.Status = 0;
          IofCompleteRequest(a3, 1);
          goto LABEL_103;
        }
      }
      else if ( v39[1] != *(_QWORD *)(v55 + 48) )
      {
        goto LABEL_10;
      }
      v35 = v39[18] & 0x1F0FFDF;
      if ( (v35 == 1069120 || v35 == 1077312 || v35 == 3174464 || v35 == 5271616 || v35 == 8409152 || v35 == 8417344)
        && (a4 & 0x7000) > (v39[18] & 0x200000 | ((unsigned __int64)(v39[18] & 0x100000 | (*((_DWORD *)v39 + 36) >> 1) & 0x200000) >> 1)) >> 7 )
      {
        v36 = v48;
        if ( (__int64 *)v39[11] != v39 + 11 )
        {
          v36 = 1;
        }
      }
      else
      {
        v36 = v48;
      }
      if ( !v36 )
      {
        FsRtlpModifyThreadPriorities((__int64)v39, 0LL, 0);
        FsRtlpClearOwner((__int64)v39, 0LL);
        *((_BYTE *)v39 + 32) = 0;
        v10 = FsRtlpGrantAnyOplockFromExclusive(
                v39,
                (__int64)a3,
                v55,
                a4,
                (__int64)v56,
                v41,
                (__int64)&v49,
                &v45,
                &v46,
                a6);
        v42 = v10;
        Pool2 = v49;
        goto LABEL_103;
      }
      v37 = a3->AssociatedIrp.MasterIrp;
      *(_OWORD *)&v37->Type = 0LL;
      *(_QWORD *)&v37->Flags = 0LL;
      *(_DWORD *)(&v37->Size + 1) = (*((_DWORD *)v39 + 36) >> 12) & 7;
      LODWORD(v37->MdlAddress) = (v39[18] & 0x200000 | ((unsigned __int64)(v39[18] & 0x100000 | (*((_DWORD *)v39 + 36) >> 1) & 0x200000) >> 1)) >> 19;
      HIDWORD(v37->MdlAddress) |= 1u;
      a3->IoStatus.Information = 24LL;
      v10 = -2147483602;
      a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
      IofCompleteRequest(a3, 1);
      v42 = -2147483602;
      goto LABEL_108;
    }
  }
  else
  {
    if ( v15 == 3174464 )
    {
      goto LABEL_19;
    }
    if ( ((v15 - 12288) & 0xFFEF7FFF) != 0 || v15 == 1093632 )
    {
      v16 = v15 - 1069120;
      goto LABEL_18;
    }
  }
  for ( i = v39[9]; ; i = *(_QWORD *)i )
  {
    v58 = i;
    if ( (__int64 *)i == v39 + 9 )
    {
      v27 = v47;
      goto LABEL_80;
    }
    if ( v14 )
    {
      break;
    }
    if ( *(_QWORD *)(i + 24) == *(_QWORD *)(v55 + 48) )
    {
      goto LABEL_38;
    }
LABEL_78:
    ;
  }
  v22 = *(struct _FILE_OBJECT **)(i + 24);
  v23 = *(struct _FILE_OBJECT **)(v55 + 48);
  if ( v22 == v23 || !FsRtlpOplockKeysEqual(v23, v22, 0) )
  {
    goto LABEL_78;
  }
LABEL_38:
  v40 = 1;
  v43 = 1;
  v24 = *(_DWORD *)(i + 48) & 0xF00000;
  v25 = a6;
  if ( v24 != 0x800000 )
  {
    if ( v24 == 0x100000
      && (a4 & 0x7000) > 0x3000
      && ((__int64 *)v39[11] != v39 + 11 || !FsRtlpOplockUpperLowerCompatible(a4, a6)) )
    {
      v28 = a3->AssociatedIrp.MasterIrp;
      *(_OWORD *)&v28->Type = 0LL;
      *(_QWORD *)&v28->Flags = 0LL;
      *(_DWORD *)(&v28->Size + 1) = 3;
      if ( (__int64 *)v39[11] != v39 + 11 )
      {
        v25 = 1;
      }
      LODWORD(v28->MdlAddress) = v25;
      HIDWORD(v28->MdlAddress) |= 1u;
      a3->IoStatus.Information = 24LL;
      v10 = -2147483602;
      a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
      IofCompleteRequest(a3, 1);
      v42 = -2147483602;
      goto LABEL_52;
    }
LABEL_53:
    FsRtlpOplockDequeueRH(i);
    if ( v14 )
    {
      Pool2[2] = *(_QWORD *)(i + 24);
      v30 = v39 + 13;
      v31 = v39[13];
      if ( *(__int64 **)(v31 + 8) != v39 + 13 )
      {
        __fastfail(3u);
      }
      *Pool2 = v31;
      Pool2[1] = v30;
      *(_QWORD *)(v31 + 8) = Pool2;
      *v30 = Pool2;
      if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
      {
        v62 = Pool2[2];
        v83 = &v62;
        v84 = 8LL;
        v63 = v39;
        v85 = &v63;
        v86 = 8LL;
        v48 = *((_DWORD *)v39 + 36);
        v87 = &v48;
        v88 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03768,
          (unsigned __int8 *)byte_14002B135,
          0LL,
          0LL,
          5u,
          &v82);
        v29 = 0LL;
      }
      Pool2 = v29;
      v49 = v29;
    }
    else
    {
      v44 = 1;
      if ( a4 )
      {
        goto LABEL_64;
      }
      ObfDereferenceObjectWithTag(*(PVOID *)(i + 24), 'tlfD');
    }
    if ( !a4 )
    {
      FsRtlpComputeShareableOplockState(v39);
      v10 = 0;
      v42 = 0;
      a3->IoStatus.Status = 0;
      IofCompleteRequest(a3, 1);
LABEL_74:
      FsRtlpModifyThreadPriorities((__int64)v39, i, 0);
      FsRtlpClearOwner((__int64)v39, i);
      if ( (__int64 *)v39[9] == v39 + 9 )
      {
        *((_BYTE *)v39 + 32) = 0;
      }
      ExFreePoolWithTag((PVOID)i, 0);
      if ( v14 )
      {
        *((_DWORD *)v39 + 36) |= 0x1000000u;
      }
LABEL_52:
      v27 = 1;
      goto LABEL_80;
    }
LABEL_64:
    if ( (a4 & 0x3010) == 0 || (a4 & 0x4040) != 0 )
    {
      *v39 = (__int64)a3;
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v42 = 259;
      a3->IoStatus.Information = (ULONG_PTR)v39;
      v39[2] = (__int64)KeGetCurrentThread()->ApcState.Process;
      CurrentThread = KeGetCurrentThread();
      v65 = CurrentThread;
      v39[3] = (__int64)CurrentThread;
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      *((_BYTE *)v39 + 32) = 0;
      if ( v14 )
      {
        v33 = v55;
        ObfReferenceObjectWithTag(*(PVOID *)(v55 + 48), 'tlfD');
        v34 = *(_QWORD *)(v33 + 48);
      }
      else
      {
        v34 = *(_QWORD *)(i + 24);
      }
      v39[1] = v34;
      *((_DWORD *)v39 + 36) = v39[18] & 0x20 | a4 | 0x40;
      a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      if ( a3->Cancel )
      {
        FsRtlpCancelExclusiveIrp((__int64)a3, 1, v41 ^ 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpExclusiveIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
      }
      v40 = v43;
      i = v58;
      Pool2 = v49;
      v10 = v42;
    }
    else
    {
      v10 = FsRtlpRequestShareableOplock(&v39, v55, a3, a4, (__int64)v56, v41, 1, a6);
      v42 = v10;
    }
    goto LABEL_74;
  }
  if ( !a4 || (__int64 *)v39[11] == v39 + 11 && FsRtlpOplockUpperLowerCompatible(a4, a6) )
  {
    goto LABEL_53;
  }
  v26 = a3->AssociatedIrp.MasterIrp;
  *(_OWORD *)&v26->Type = 0LL;
  *(_QWORD *)&v26->Flags = 0LL;
  *(_DWORD *)(&v26->Size + 1) = 3;
  if ( (__int64 *)v39[11] != v39 + 11 )
  {
    v25 = 0;
  }
  LODWORD(v26->MdlAddress) = v25;
  HIDWORD(v26->MdlAddress) |= 1u;
  a3->IoStatus.Information = 24LL;
  v10 = -2147483602;
  a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
  IofCompleteRequest(a3, 1);
  v42 = -2147483602;
  v27 = 1;
LABEL_80:
  if ( !v40 )
  {
    goto LABEL_10;
  }
  if ( v44 )
  {
    FsRtlpReleaseIrpsWaitingForRH((__int64)v39);
  }
  if ( !v27 )
  {
LABEL_103:
    if ( v45 )
    {
      while ( 1 )
      {
        v38 = (__int64 *)v39[11];
        if ( v38 == v39 + 11 )
        {
          break;
        }
        FsRtlpRemoveAndCompleteWaitingIrp(v38);
      }
    }
    if ( v46 )
    {
      ObfDereferenceObjectWithTag((PVOID)v39[1], 'tlfD');
      v39[1] = 0LL;
    }
  }
LABEL_108:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( (unsigned int)dword_140C03768 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
    {
      v52 = v10;
      v67 = &v52;
      v68 = 4LL;
      v59 = v39;
      v69 = &v59;
      v70 = 8LL;
      v53 = *((_DWORD *)v39 + 36);
      v71 = &v53;
      v72 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)&word_14002B22E,
        0LL,
        0LL,
        5u,
        &v66);
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)v39[19]);
  return v10;
}
