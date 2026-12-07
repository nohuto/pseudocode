/*
 * XREFs of ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 * Callers:
 *     VidSchiSetFlipDevice
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 * Callees:
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiUnwaitContext
 */

void __fastcall VidSchiUnreferenceDisplayingAllocations(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_GLOBAL *a2,
        struct _VIDSCH_PRESENT_INFO *a3,
        __int16 a4)
{
  struct HwQueueStagingList *v5; // r10
  int v6; // edi
  int v7; // r15d
  bool v8; // zf
  int v9; // eax
  char v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rsi
  __int64 v13; // r13
  char *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rsi
  _QWORD *v21; // rdi
  int i; // r12d
  __int64 v23; // rcx
  BOOL v24; // edx
  __int64 v25; // rdi
  int v26; // r13d
  _QWORD **v27; // rsi
  _QWORD *v28; // rax
  struct HwQueueStagingList ***v29; // rax
  struct HwQueueStagingList **v30; // rcx
  int v31; // r13d
  _QWORD *v32; // r14
  __int64 v33; // rdi
  _KEVENT **v34; // r12
  KSPIN_LOCK *v35; // rsi
  _KEVENT *v36; // r14
  KIRQL v37; // r12
  _KEVENT *v38; // r14
  _KEVENT *v39; // r12
  _KEVENT *v40; // r14
  KIRQL v41; // r12
  _KEVENT *v42; // r14
  KIRQL v43; // r12
  _KEVENT *v44; // rsi
  int v45; // ecx
  char *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 *v49; // rax
  __int64 *v50; // r12
  _QWORD *v51; // rcx
  struct HwQueueStagingList **v52; // rdx
  struct HwQueueStagingList **v53; // rcx
  struct HwQueueStagingList **v54; // rdx
  _KEVENT *v55; // rsi
  int Flink; // ecx
  _KEVENT *v57; // rsi
  int v58; // ecx
  _KEVENT *v59; // rsi
  int v60; // ecx
  int v61; // ecx
  int v62; // edx
  __int64 v63; // rcx
  int v64; // eax
  unsigned int v65; // r14d
  __int64 v66; // r12
  __int64 v67; // rsi
  _QWORD *v68; // r13
  _QWORD *v69; // rsi
  _KEVENT *v70; // rax
  _KEVENT *v71; // rcx
  struct _VIDSCH_SYNC_OBJECT *v72; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v73; // [rsp+60h] [rbp-A8h]
  __int64 v74; // [rsp+68h] [rbp-A0h]
  __int64 *v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v79; // [rsp+A0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v80; // [rsp+B8h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v81; // [rsp+D0h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v82; // [rsp+E8h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v83; // [rsp+100h] [rbp-8h] BYREF
  struct HwQueueStagingList *v84; // [rsp+158h] [rbp+50h]
  int v86; // [rsp+160h] [rbp+58h]
  char v87; // [rsp+170h] [rbp+68h]
  KIRQL v88; // [rsp+170h] [rbp+68h]
  KIRQL v89; // [rsp+170h] [rbp+68h]
  char v90; // [rsp+170h] [rbp+68h]

  if ( !a4 )
  {
    return;
  }
  v84 = a1;
  v5 = a1;
  LOWORD(v6) = a4;
  v87 = 0;
  LOWORD(a1) = *((_WORD *)a3 + 22069);
  LOWORD(v7) = 0;
  do
  {
    v8 = !_BitScanForward((unsigned int *)&v9, (unsigned __int16)v6);
    LODWORD(v74) = v9;
    if ( v8 )
    {
      LOBYTE(v9) = -1;
    }
    v10 = v9;
    v11 = 0;
    v77 = (char)v9;
    v12 = (char)v9;
    if ( (_WORD)a1 )
    {
      v87 = 1;
      v13 = (__int64)(char)v9 << 6;
      do
      {
        v76 = v13 + v11;
        v14 = (char *)a3 + 64 * v76;
        v73 = v14;
        v15 = *((_QWORD *)v14 + 398);
        v16 = *(_QWORD *)(v15 + 24);
        if ( v16 )
        {
          v46 = v14 + 3216;
          v75 = (__int64 *)v46;
          if ( *(_QWORD *)v46 )
          {
            if ( (int)VidSchiSignalSyncObjectsFromCpu(v84, 1u, (struct _VIDSCH_SYNC_OBJECT **)(v16 + 8), 0, v46, 0LL) < 0 )
            {
              WdLogSingleEntry2(1LL, *(_QWORD *)(*(_QWORD *)(v73[398] + 24LL) + 8LL), *v75);
              ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to signal FlipFrom fence 0x%p value 0x%I64x",
                *(_QWORD *)(*(_QWORD *)(v73[398] + 24LL) + 8LL),
                v73[402],
                0LL,
                0LL,
                0LL);
            }
            v47 = *(_QWORD *)(v73[398] + 24LL);
            v48 = 2LL * *(unsigned int *)(v47 + 32);
            *(_OWORD *)(v47 + 8 * v48 + 40) = 0LL;
            *(_DWORD *)(v47 + 32) = ((unsigned __int8)*(_DWORD *)(v47 + 32) + 1) & 7;
            v49 = v75;
            *(_DWORD *)(v47 + 8 * v48 + 40) = 2;
            *(_QWORD *)(v47 + 8 * v48 + 48) = *v49;
          }
        }
        else
        {
          v17 = *(_QWORD *)(v15 + 16);
          if ( v17 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
          }
        }
        VidSchiCheckPendingDeviceCommand(*((_QWORD **)a3 + 2));
        v18 = v73;
        ++v11;
        v73[397] = 0LL;
        v18[398] = 0LL;
        *((_WORD *)v18 + 1604) = 0;
        *((_QWORD *)a3 + 8 * v76 + 400) = 0LL;
        LODWORD(a1) = *((unsigned __int16 *)a3 + 22069);
      }
      while ( v11 < (unsigned int)a1 );
      v12 = v77;
      v5 = v84;
      v10 = v77;
    }
    v19 = v12 << 12;
    if ( *(_QWORD *)((char *)a3 + v19 + 3224) )
    {
      v72 = *(struct _VIDSCH_SYNC_OBJECT **)((char *)a3 + v19 + 3224);
      v50 = (__int64 *)((char *)a3 + v19 + 3232);
      if ( (int)VidSchiSignalSyncObjectsFromCpu(v5, 1u, &v72, 0, (char *)v50, 0LL) < 0 )
      {
        WdLogSingleEntry2(1LL, *(_QWORD *)((char *)a3 + v19 + 3224), *v50);
        ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to signal RuntimeFlipAwayFence 0x%p value 0x%I64x",
          *(_QWORD *)((char *)a3 + v19 + 3224),
          *v50,
          0LL,
          0LL,
          0LL);
      }
      VidSchiReleaseSyncObjectReference(*(PVOID *)((char *)a3 + v19 + 3224));
      v5 = v84;
      *(_QWORD *)((char *)a3 + v19 + 3224) = 0LL;
      *v50 = 0LL;
      LOWORD(a1) = *((_WORD *)a3 + 22069);
    }
    v6 = (unsigned __int16)v6 & ~(1 << v10);
    v7 = (unsigned __int16)v7 | (1 << v10);
    *((_WORD *)a3 + 22068) &= ~(1 << v10);
  }
  while ( (_WORD)v6 );
  if ( !v87 )
  {
    return;
  }
  v20 = *((_QWORD *)a3 + 2);
  if ( v20 )
  {
    v21 = *(_QWORD **)(v20 + 72);
    for ( i = 0; v21 != (_QWORD *)(v20 + 72); i |= v24 )
    {
      v23 = (__int64)(v21 - 3);
      v24 = 0;
      if ( (v21[20] & 0x10) != 0 )
      {
        *(_DWORD *)(v23 + 184) &= ~0x10u;
        v24 = VidSchiUnwaitContext(v23, 0x59A0u);
      }
      v21 = (_QWORD *)*v21;
    }
    v25 = *(_QWORD *)(v20 + 32);
    v26 = 0;
    v27 = (_QWORD **)(v25 + 3520);
    while ( 1 )
    {
      v28 = *v27;
      if ( *v27 == v27 )
      {
        break;
      }
      if ( (_QWORD **)v28[1] != v27 || (v51 = (_QWORD *)*v28, *(_QWORD **)(*v28 + 8LL) != v28) )
      {
LABEL_57:
        __fastfail(3u);
      }
      *v27 = v51;
      v51[1] = v27;
      v28[1] = 0LL;
      *v28 = 0LL;
      v26 |= VidSchiUpdateFlipContextStatus((struct _VIDSCH_CONTEXT *)(v28 - 5));
    }
    v29 = (struct HwQueueStagingList ***)(v25 + 3536);
    while ( 1 )
    {
      v30 = *v29;
      if ( *v29 == (struct HwQueueStagingList **)v29 )
      {
        break;
      }
      if ( v30[1] != (struct HwQueueStagingList *)v29 )
      {
        goto LABEL_57;
      }
      v52 = (struct HwQueueStagingList **)*v30;
      if ( *((struct HwQueueStagingList ***)*v30 + 1) != v30 )
      {
        goto LABEL_57;
      }
      *v29 = v52;
      v52[1] = (struct HwQueueStagingList *)v29;
      *v30 = 0LL;
      v30[1] = 0LL;
      v53 = v30 + 19;
      if ( !*v53 )
      {
        v54 = (struct HwQueueStagingList **)*((_QWORD *)v84 + 1);
        if ( *v54 != v84 )
        {
          goto LABEL_57;
        }
        *v53 = v84;
        v53[1] = (struct HwQueueStagingList *)v54;
        *v54 = (struct HwQueueStagingList *)v53;
        *((_QWORD *)v84 + 1) = v53;
        *((_BYTE *)v84 + 16) = 0;
      }
    }
    v31 = i | v26;
  }
  else
  {
    v31 = 0;
  }
  v32 = (_QWORD *)*((_QWORD *)a3 + 2);
  if ( !v32 )
  {
    goto LABEL_34;
  }
  v33 = v32[4];
  v34 = (_KEVENT **)(v32 + 15);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v35 = (KSPIN_LOCK *)(v33 + 1744);
  v88 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 1744), &LockHandle);
  if ( *v34 != (_KEVENT *)v34 )
  {
    v55 = *v34;
    while ( 1 )
    {
      if ( LODWORD(v55->Header.WaitListHead.Blink) == 4 )
      {
        if ( *(_DWORD *)(*(_QWORD *)&v55[1].Header.Lock + 4LL * LODWORD(v55[1].Header.WaitListHead.Blink) + 1444) >= *(_DWORD *)(*(_QWORD *)&v55[1].Header.Lock + 244LL) )
        {
          goto LABEL_66;
        }
      }
      else if ( ((__int64)v55[1].Header.WaitListHead.Flink & 0x10) != 0 )
      {
        Flink = (int)v55[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v55[5].Header.WaitListHead.Blink) = Flink;
        if ( Flink )
        {
          goto LABEL_66;
        }
      }
      ++v55[5].Header.Lock;
      KeSetEvent(v55 + 4, 0, 0);
LABEL_66:
      v55 = *(_KEVENT **)&v55->Header.Lock;
      if ( v55 == (_KEVENT *)v34 )
      {
        v35 = (KSPIN_LOCK *)(v33 + 1744);
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeLowerIrql(v88);
  memset(&v79, 0, sizeof(v79));
  v36 = (_KEVENT *)(v32 + 17);
  v37 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v35, &v79);
  if ( *(_KEVENT **)&v36->Header.Lock == v36 )
  {
    goto LABEL_28;
  }
  v57 = *(_KEVENT **)&v36->Header.Lock;
  do
  {
    if ( LODWORD(v57->Header.WaitListHead.Blink) == 4 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&v57[1].Header.Lock + 4LL * LODWORD(v57[1].Header.WaitListHead.Blink) + 1444) < *(_DWORD *)(*(_QWORD *)&v57[1].Header.Lock + 244LL) )
      {
        goto LABEL_75;
      }
    }
    else if ( ((__int64)v57[1].Header.WaitListHead.Flink & 0x10) == 0
           || (v58 = (int)v57[1].Header.WaitListHead.Blink->Flink, (HIDWORD(v57[5].Header.WaitListHead.Blink) = v58) == 0) )
    {
LABEL_75:
      ++v57[5].Header.Lock;
      KeSetEvent(v57 + 4, 0, 0);
    }
    v57 = *(_KEVENT **)&v57->Header.Lock;
  }
  while ( v57 != v36 );
  v35 = (KSPIN_LOCK *)(v33 + 1744);
LABEL_28:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  KeLowerIrql(v37);
  v38 = (_KEVENT *)(v33 + 1672);
  memset(&v80, 0, sizeof(v80));
  v89 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v35, &v80);
  v39 = *(_KEVENT **)(v33 + 1672);
  if ( *(_KEVENT **)&v38->Header.Lock != v38 )
  {
    while ( LODWORD(v39->Header.WaitListHead.Blink) == 4 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&v39[1].Header.Lock + 4LL * LODWORD(v39[1].Header.WaitListHead.Blink) + 1444) < *(_DWORD *)(*(_QWORD *)&v39[1].Header.Lock + 244LL) )
      {
        goto LABEL_79;
      }
LABEL_39:
      v39 = *(_KEVENT **)&v39->Header.Lock;
      if ( v39 == v38 )
      {
        goto LABEL_29;
      }
    }
    if ( ((__int64)v39[1].Header.WaitListHead.Flink & 0x10) != 0 )
    {
      v45 = (int)v39[1].Header.WaitListHead.Blink->Flink;
      HIDWORD(v39[5].Header.WaitListHead.Blink) = v45;
      if ( v45 )
      {
        goto LABEL_39;
      }
    }
LABEL_79:
    ++v39[5].Header.Lock;
    KeSetEvent(v39 + 4, 0, 0);
    goto LABEL_39;
  }
LABEL_29:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
  KeLowerIrql(v89);
  v40 = (_KEVENT *)(v33 + 1656);
  memset(&v81, 0, sizeof(v81));
  v41 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v35, &v81);
  if ( *(_KEVENT **)&v40->Header.Lock == v40 )
  {
    goto LABEL_30;
  }
  v59 = *(_KEVENT **)&v40->Header.Lock;
  while ( 2 )
  {
    if ( LODWORD(v59->Header.WaitListHead.Blink) == 4 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&v59[1].Header.Lock + 4LL * LODWORD(v59[1].Header.WaitListHead.Blink) + 1444) < *(_DWORD *)(*(_QWORD *)&v59[1].Header.Lock + 244LL) )
      {
        goto LABEL_87;
      }
    }
    else if ( ((__int64)v59[1].Header.WaitListHead.Flink & 0x10) == 0
           || (v60 = (int)v59[1].Header.WaitListHead.Blink->Flink, (HIDWORD(v59[5].Header.WaitListHead.Blink) = v60) == 0) )
    {
LABEL_87:
      ++v59[5].Header.Lock;
      KeSetEvent(v59 + 4, 0, 0);
    }
    v59 = *(_KEVENT **)&v59->Header.Lock;
    if ( v59 != v40 )
    {
      continue;
    }
    break;
  }
  v35 = (KSPIN_LOCK *)(v33 + 1744);
LABEL_30:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
  KeLowerIrql(v41);
  *(_QWORD *)(v33 + 1504) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v33 + 1472), 0, 0);
  *(_QWORD *)(v33 + 1616) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v33 + 1584), 0, 0);
  if ( v31 )
  {
    *(_QWORD *)(v33 + 1224) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v33 + 1192), 0, 0);
  }
  v42 = (_KEVENT *)(v33 + 1688);
  memset(&v82, 0, sizeof(v82));
  v43 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v35, &v82);
  v44 = *(_KEVENT **)(v33 + 1688);
  if ( *(_KEVENT **)&v42->Header.Lock != v42 )
  {
    do
    {
      if ( LODWORD(v44->Header.WaitListHead.Blink) == 4 )
      {
        if ( *(_DWORD *)(*(_QWORD *)&v44[1].Header.Lock + 4LL * LODWORD(v44[1].Header.WaitListHead.Blink) + 1444) >= *(_DWORD *)(*(_QWORD *)&v44[1].Header.Lock + 244LL) )
        {
          goto LABEL_97;
        }
      }
      else if ( ((__int64)v44[1].Header.WaitListHead.Flink & 0x10) != 0 )
      {
        v61 = (int)v44[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v44[5].Header.WaitListHead.Blink) = v61;
        if ( v61 )
        {
          goto LABEL_97;
        }
      }
      ++v44[5].Header.Lock;
      KeSetEvent(v44 + 4, 0, 0);
LABEL_97:
      v44 = *(_KEVENT **)&v44->Header.Lock;
    }
    while ( v44 != v42 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  KeLowerIrql(v43);
  if ( *((_WORD *)a3 + 22070) )
  {
    LOWORD(v62) = a4;
    do
    {
      v62 = (unsigned __int16)v62;
      LOBYTE(v63) = -1;
      v8 = !_BitScanForward((unsigned int *)&v64, (unsigned __int16)v62);
      v65 = 0;
      v86 = (unsigned __int16)v62;
      if ( !v8 )
      {
        LOBYTE(v63) = v64;
      }
      v63 = (char)v63;
      v90 = v63;
      if ( *((_WORD *)a3 + 22069) )
      {
        v66 = v63 << 6;
        do
        {
          v72 = (struct _VIDSCH_PRESENT_INFO *)((char *)a3 + 64 * (v66 + v65) + 3192);
          v67 = *(_QWORD *)v72;
          if ( *(_QWORD *)v72 )
          {
            memset(&v83, 0, sizeof(v83));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v67 + 32), &v83);
            v68 = (_QWORD *)(v67 + 16);
            v69 = *(_QWORD **)(v67 + 16);
            if ( v69 != v68 )
            {
              v70 = (_KEVENT *)(v33 + 1192);
              do
              {
                v71 = (_KEVENT *)v69[2];
                if ( v71 != v70 )
                {
                  KeSetEvent(v71, 0, 0);
                  v70 = (_KEVENT *)(v33 + 1192);
                }
                v69 = (_QWORD *)*v69;
              }
              while ( v69 != v68 );
            }
            KeReleaseInStackQueuedSpinLock(&v83);
            *(_QWORD *)v72 = 0LL;
          }
          ++v65;
        }
        while ( v65 < *((unsigned __int16 *)a3 + 22069) );
        LOBYTE(v63) = v90;
        v62 = v86;
      }
      v62 &= ~(1 << v63);
    }
    while ( (_WORD)v62 );
  }
LABEL_34:
  *((_WORD *)a3 + 22070) &= ~(_WORD)v7;
}
