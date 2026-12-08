/*
 * XREFs of FsRtlpWaitOnIrp
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExReleaseFastMutex
 *     ExReleaseFastMutexUnsafe
 *     Feature_3743395130__private_IsEnabledDeviceUsage
 *     FsRtlCancellableWaitForSingleObject
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IoAcquireCancelSpinLock
 *     IoCancelIrp
 *     KeReleaseQueuedSpinLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall FsRtlpWaitOnIrp(
        __int64 a1,
        IRP *a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *a5)(__int64, __int64),
        void *a6,
        char a7,
        __int64 a8,
        __int64 a9,
        void (__fastcall *a10)(__int128 *),
        char *a11)
{
  char *v14; // rbx
  char v15; // r13
  char *v16; // rax
  _QWORD *Pool2; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v19; // cl
  __int64 v20; // rax
  char *v21; // rax
  _QWORD **v22; // r12
  _QWORD *v23; // rax
  KIRQL *p_CancelIrql; // rcx
  ULONG_PTR v25; // rbx
  unsigned int Status; // ebx
  char v27; // r15
  char v28; // r13
  NTSTATUS v29; // eax
  _QWORD *i; // rax
  char *v31; // r9
  char *v32; // r9
  char v34; // [rsp+31h] [rbp-1E7h] BYREF
  char v35; // [rsp+32h] [rbp-1E6h] BYREF
  char v36; // [rsp+33h] [rbp-1E5h] BYREF
  int v37; // [rsp+34h] [rbp-1E4h]
  unsigned int v38; // [rsp+38h] [rbp-1E0h] BYREF
  int v39; // [rsp+3Ch] [rbp-1DCh] BYREF
  unsigned int v40; // [rsp+40h] [rbp-1D8h] BYREF
  char *v41; // [rsp+48h] [rbp-1D0h]
  int v42; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-1C0h]
  void (__fastcall *v44)(__int128 *); // [rsp+60h] [rbp-1B8h]
  PVOID Object; // [rsp+68h] [rbp-1B0h]
  _QWORD v46[2]; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v47; // [rsp+80h] [rbp-198h] BYREF
  __int128 v48; // [rsp+88h] [rbp-190h] BYREF
  IRP *v49; // [rsp+98h] [rbp-180h]
  __int64 v50; // [rsp+A0h] [rbp-178h]
  IRP *v51; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-168h] BYREF
  _QWORD *v53; // [rsp+B8h] [rbp-160h]
  __int64 v54; // [rsp+C0h] [rbp-158h]
  struct _EVENT_DATA_DESCRIPTOR v55; // [rsp+D0h] [rbp-148h] BYREF
  unsigned int *v56; // [rsp+F0h] [rbp-128h]
  __int64 v57; // [rsp+F8h] [rbp-120h]
  char *v58; // [rsp+100h] [rbp-118h]
  __int64 v59; // [rsp+108h] [rbp-110h]
  _QWORD *v60; // [rsp+110h] [rbp-108h]
  __int64 v61; // [rsp+118h] [rbp-100h]
  int *v62; // [rsp+120h] [rbp-F8h]
  __int64 v63; // [rsp+128h] [rbp-F0h]
  struct _EVENT_DATA_DESCRIPTOR v64; // [rsp+130h] [rbp-E8h] BYREF
  unsigned int *v65; // [rsp+150h] [rbp-C8h]
  __int64 v66; // [rsp+158h] [rbp-C0h]
  char *v67; // [rsp+160h] [rbp-B8h]
  __int64 v68; // [rsp+168h] [rbp-B0h]
  __int64 *v69; // [rsp+170h] [rbp-A8h]
  __int64 v70; // [rsp+178h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v71; // [rsp+180h] [rbp-98h] BYREF
  IRP **v72; // [rsp+1A0h] [rbp-78h]
  __int64 v73; // [rsp+1A8h] [rbp-70h]
  __int64 *v74; // [rsp+1B0h] [rbp-68h]
  __int64 v75; // [rsp+1B8h] [rbp-60h]
  int *v76; // [rsp+1C0h] [rbp-58h]
  __int64 v77; // [rsp+1C8h] [rbp-50h]

  v43 = a3;
  v46[1] = a1;
  Object = a6;
  v54 = a9;
  v44 = a10;
  v14 = a11;
  v37 = -1073741670;
  v36 = 0;
  if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
  {
    v51 = a2;
    v72 = &v51;
    v73 = 8LL;
    v52 = a1;
    v74 = &v52;
    v75 = 8LL;
    v42 = *(_DWORD *)(a1 + 144);
    v76 = &v42;
    v77 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)&word_14002A386, 0LL, 0LL, 5u, &v71);
  }
  v15 = 1;
  v16 = &v36;
  if ( v14 )
  {
    v16 = v14;
  }
  v41 = v16;
  *v16 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x40uLL, 'orSF');
  v53 = Pool2;
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    Pool2[2] = a2;
    *((_DWORD *)Pool2 + 12) = a2->IoStatus.Information;
    if ( CurrentStackLocation->MajorFunction != 13
      || (v19 = 1, CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 589844) )
    {
      v19 = 0;
    }
    *((_BYTE *)Pool2 + 53) = v19;
    Pool2[7] = CurrentStackLocation->FileObject;
  }
  *((_BYTE *)Pool2 + 52) = a7;
  if ( a4 )
  {
    Pool2[3] = a4;
    v20 = v43;
    Pool2[4] = v43;
  }
  else
  {
    Pool2[3] = FsRtlpOplockWaitCompleteRoutine;
    v21 = (char *)Object;
    Pool2[4] = Object;
    *(_WORD *)v21 = 0;
    v21[2] = 6;
    *((_DWORD *)v21 + 1) = 0;
    *((_QWORD *)v21 + 2) = v21 + 8;
    *((_QWORD *)v21 + 1) = v21 + 8;
    v20 = v43;
  }
  if ( a5 )
  {
    a5(v20, (__int64)a2);
  }
  v22 = (_QWORD **)(a1 + 88);
  v23 = *(_QWORD **)(a1 + 96);
  if ( *v23 != a1 + 88 )
  {
    __fastfail(3u);
  }
  *Pool2 = v22;
  Pool2[1] = v23;
  *v23 = Pool2;
  *(_QWORD *)(a1 + 96) = Pool2;
  if ( a2 )
  {
    a2->IoStatus.Status = 0;
    LODWORD(v43) = Feature_3743395130__private_IsEnabledDeviceUsage();
    p_CancelIrql = &a2->CancelIrql;
    if ( (_DWORD)v43 )
    {
      v25 = *(_QWORD *)(a1 + 160);
      IoAcquireCancelSpinLock(p_CancelIrql);
      a2->IoStatus.Information = v25;
    }
    else
    {
      IoAcquireCancelSpinLock(p_CancelIrql);
      a2->IoStatus.Information = a1;
    }
    if ( a2->Cancel )
    {
      if ( a4 )
      {
        a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        Status = 259;
      }
      else
      {
        Status = -1073741536;
      }
      v37 = Status;
      FsRtlpCancelWaitingIrp((__int64)a2, 1);
      goto LABEL_56;
    }
    _InterlockedExchange64((volatile __int64 *)&a2->CancelRoutine, (__int64)FsRtlpWaitingIrpCancelRoutine);
    KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
    Pool2 = v53;
    v15 = 1;
  }
  if ( a4 )
  {
    if ( a2 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    }
    Status = 259;
    v37 = 259;
  }
  else
  {
    if ( !a8 || (v27 = 1, !v44) )
    {
      v27 = 0;
    }
    v28 = 0;
    v48 = 0LL;
    v49 = 0LL;
    LODWORD(v50) = 0;
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
    while ( 1 )
    {
      v29 = FsRtlCancellableWaitForSingleObject(
              Object,
              (PLARGE_INTEGER)((unsigned __int64)&a8 & -(__int64)(v27 != 0)),
              a2);
      Status = v29;
      v37 = v29;
      if ( !v27 || v29 != STATUS_TIMEOUT )
      {
        break;
      }
      v27 = 0;
      *(_QWORD *)&v48 = 0LL;
      *((_QWORD *)&v48 + 1) = v54;
      v49 = a2;
      v50 = 258LL;
      v44(&v48);
      v28 = 1;
    }
    if ( v28 )
    {
      LODWORD(v48) = 1;
      LODWORD(v50) = v29;
      v44(&v48);
    }
    if ( Status == -1073741749 || Status == -1073741536 )
    {
      if ( a2 )
      {
        IoCancelIrp(a2);
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 152));
        for ( i = *v22; i != v22; i = (_QWORD *)*i )
        {
          if ( Pool2 == i )
          {
            FsRtlpRemoveAndCompleteWaitingIrp(i);
            break;
          }
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 152));
      }
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      *v41 = 0;
    }
    else
    {
      if ( a2 )
      {
        Status = a2->IoStatus.Status;
        v37 = Status;
      }
      *v41 = 1;
    }
    v15 = 0;
  }
LABEL_56:
  if ( v15 )
  {
    if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
    {
      v38 = Status;
      v56 = &v38;
      v57 = 4LL;
      v34 = *v31;
      v58 = &v34;
      v59 = 1LL;
      v46[0] = a1;
      v60 = v46;
      v61 = 8LL;
      v39 = *(_DWORD *)(a1 + 144);
      v62 = &v39;
      v63 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)byte_14002A233,
        0LL,
        0LL,
        6u,
        &v55);
    }
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  }
  else if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
  {
    v40 = Status;
    v65 = &v40;
    v66 = 4LL;
    v35 = *v32;
    v67 = &v35;
    v68 = 1LL;
    v47 = a1;
    v69 = &v47;
    v70 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)byte_14002A1E1, 0LL, 0LL, 5u, &v64);
  }
  return Status;
}
