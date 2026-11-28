/*
 * XREFs of IpGetAllRouteParameters @ 0x1C003B6B0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillUnicastRouteData @ 0x1C003C070 (IppFillUnicastRouteData.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppFindUnicastRoute @ 0x1C009B4F4 (IppFindUnicastRoute.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  int v3; // r14d
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // ebx
  int ThreadObjectCompartmentId; // r15d
  __int64 v9; // r13
  _QWORD **v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // r15
  __int64 v14; // r8
  unsigned __int8 v15; // dl
  int v16; // ecx
  const NPI_MODULEID *v17; // rax
  volatile signed __int32 v18; // ebx
  _QWORD **v19; // rcx
  _QWORD *v20; // rdx
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rbx
  volatile signed __int32 *v26; // r8
  int v27; // eax
  _QWORD *v28; // rbx
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  unsigned int v31; // edi
  const NPI_MODULEID *v33; // rax
  bool v34; // al
  unsigned int v35; // eax
  unsigned int v36; // r8d
  __int64 v37; // r9
  volatile signed __int32 *v38; // rbx
  _QWORD **v39; // rcx
  _QWORD *v40; // rdx
  volatile signed __int32 v41; // eax
  volatile signed __int32 v42; // r10d
  bool v43; // zf
  KIRQL v44; // al
  __int64 v45; // rdx
  __int64 v46; // rcx
  _QWORD *InterfaceForThread; // rax
  void *v48; // rbx
  _DWORD *v49; // r15
  int UnicastRoute; // r15d
  __int64 v51; // rdx
  int v52; // [rsp+28h] [rbp-D8h]
  bool v53; // [rsp+40h] [rbp-C0h]
  KIRQL v54; // [rsp+40h] [rbp-C0h]
  KIRQL v55; // [rsp+40h] [rbp-C0h]
  KIRQL v56; // [rsp+41h] [rbp-BFh]
  KIRQL v57; // [rsp+41h] [rbp-BFh]
  bool i; // [rsp+41h] [rbp-BFh]
  KIRQL v59; // [rsp+42h] [rbp-BEh]
  unsigned __int8 v60; // [rsp+42h] [rbp-BEh]
  unsigned __int8 v61; // [rsp+43h] [rbp-BDh]
  _WORD v62[2]; // [rsp+44h] [rbp-BCh] BYREF
  volatile signed __int32 *v63; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 v64; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v65; // [rsp+58h] [rbp-A8h]
  void *Buf1; // [rsp+60h] [rbp-A0h]
  PVOID Context; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v68; // [rsp+70h] [rbp-90h] BYREF
  int v69; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v70; // [rsp+80h] [rbp-80h] BYREF
  int v71; // [rsp+84h] [rbp-7Ch] BYREF
  volatile signed __int32 *v72; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v73; // [rsp+90h] [rbp-70h]
  int v74; // [rsp+98h] [rbp-68h] BYREF
  __int64 LockArray_high; // [rsp+A0h] [rbp-60h]
  __int128 v76; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v77; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v78; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+130h] [rbp+30h] BYREF
  __int128 v84; // [rsp+148h] [rbp+48h] BYREF
  __int64 v85; // [rsp+158h] [rbp+58h]
  __int128 v86; // [rsp+160h] [rbp+60h]
  __int64 v87; // [rsp+170h] [rbp+70h]
  _OWORD v88[4]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v89; // [rsp+1B8h] [rbp+B8h]
  _BYTE v90[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v1 = *a1;
  v2 = a1[2];
  v3 = 0;
  v68 = 0LL;
  v5 = *(_QWORD *)(v1 + 32);
  v64 = 0;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  v62[0] = 0;
  memset(v88, 0, 24);
  v7 = 8 * v6;
  LODWORD(v65) = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v88, (char *)v88 + 4);
  ThreadObjectCompartmentId = DWORD1(v88[0]);
  if ( !DWORD1(v88[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = v5 + 19848;
  v59 = KfRaiseIrql(2u);
  memset(&v79, 0, sizeof(v79));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &v79);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  v10 = (_QWORD **)(*(_QWORD *)(v5 + 19840)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19836) - 1)));
  v11 = *v10;
  if ( *v10 == v10 )
  {
LABEL_102:
    v13 = (volatile signed __int32 *)(v5 + 19856);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeLowerIrql(v59);
    v72 = (volatile signed __int32 *)(v5 + 19856);
  }
  else
  {
    while ( 1 )
    {
      v12 = v11 - 6;
      if ( *((_DWORD *)v11 - 12) == ThreadObjectCompartmentId )
        break;
      v11 = (_QWORD *)*v11;
      if ( v11 == v10 )
      {
        v7 = (int)v65;
        goto LABEL_102;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
    v13 = (volatile signed __int32 *)(v5 + 19856);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    v72 = (volatile signed __int32 *)(v5 + 19856);
    KeLowerIrql(v59);
    if ( v12 )
    {
      *(_OWORD *)((char *)v88 + 8) = *(_OWORD *)((char *)v12 + 4);
      if ( *((int *)v12 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
    }
    v7 = (int)v65;
  }
  Buf1 = (void *)(v2 + 40);
  if ( (int *)v5 == &Ipv4Global )
  {
    v14 = *(unsigned __int8 *)(v2 + 8);
    v15 = *(_BYTE *)(v2 + 16);
    v63 = (volatile signed __int32 *)(v2 + 12);
    v73 = (volatile signed __int32 *)(v2 + 24);
  }
  else
  {
    v14 = *(unsigned __int8 *)(v2 + 20);
    v15 = *(_BYTE *)(v2 + 38);
    v73 = (volatile signed __int32 *)(v2 + 40);
    Buf1 = (void *)(v2 + 56);
    v63 = (volatile signed __int32 *)(v2 + 22);
  }
  v16 = *((_DWORD *)a1 + 8);
  v61 = v15;
  v60 = v14;
  if ( v16 != 2 )
  {
    if ( v16 )
    {
      if ( v16 == 1 )
        goto LABEL_58;
    }
    else if ( !v15 || (unsigned __int8)v14 == v7 )
    {
      LOBYTE(v14) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v5, v88, v14);
      v48 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v49 = (_DWORD *)*InterfaceForThread;
        if ( *(_DWORD *)v2 && *(_DWORD *)v2 != *v49 )
        {
          IppDereferenceInterface(InterfaceForThread);
          return 3221226021LL;
        }
        (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, _WORD *))(v5 + 184))(
          v2 + 4,
          v60,
          v63,
          v61,
          v90,
          v62);
        UnicastRoute = IppFindUnicastRoute(
                         (unsigned int)v90,
                         v62[0],
                         (_DWORD)v49,
                         (_DWORD)v48,
                         (__int64)Buf1,
                         (__int64)&v68);
        IppDereferenceInterface(v48);
        if ( UnicastRoute < 0 )
          return (unsigned int)UnicastRoute;
        if ( v68 )
          goto LABEL_45;
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  if ( v15 && (unsigned __int8)v14 != v7 )
    return 3221225485LL;
  v17 = *(const NPI_MODULEID **)(v5 + 32);
  v53 = v17 != &NPI_MS_IPV4_MODULEID && v17 != &NPI_MS_IPV6_MODULEID;
  v64 = *(_DWORD *)v2;
  v18 = v64;
  LODWORD(v65) = v64;
  if ( !v64 )
  {
    v18 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    LODWORD(v65) = v18;
  }
  v56 = KfRaiseIrql(2u);
  memset(&v80, 0, sizeof(v80));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &v80);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
  }
  v19 = (_QWORD **)(*(_QWORD *)(v5 + 19840) + 16LL * (v18 & (unsigned int)(*(_DWORD *)(v5 + 19836) - 1)));
  v20 = *v19;
  if ( *v19 == v19 )
  {
LABEL_112:
    _InterlockedDecrement(v72);
    KeLowerIrql(v56);
    goto LABEL_58;
  }
  while ( 1 )
  {
    v21 = (volatile signed __int32 *)(v20 - 6);
    Context = v20 - 6;
    if ( *((_DWORD *)v20 - 12) == (_DWORD)v65 )
      break;
    v20 = (_QWORD *)*v20;
    if ( v20 == v19 )
      goto LABEL_112;
  }
  _InterlockedIncrement(v21 + 8);
  _InterlockedDecrement(v13);
  KeLowerIrql(v56);
  if ( !v21 )
    goto LABEL_58;
  if ( !v53 )
  {
    memset((char *)&v88[1] + 8, 0, 24);
    if ( DWORD1(v88[0]) != *v21 )
    {
      if ( LODWORD(v88[0]) != -1 )
        goto LABEL_41;
      v51 = *((_QWORD *)&v88[0] + 1) - *(_QWORD *)(v21 + 1);
      if ( *((_QWORD *)&v88[0] + 1) == *(_QWORD *)(v21 + 1) )
        v51 = *(_QWORD *)&v88[1] - *(_QWORD *)(v21 + 3);
      if ( v51 && DWORD1(v88[0]) != 1 )
        goto LABEL_41;
    }
  }
  (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, _WORD *))(v5 + 184))(
    v2 + 4,
    v60,
    v63,
    v61,
    v90,
    v62);
  v69 = v62[0];
  v70 = 2;
  v22 = v21 + 48;
  v85 = 0LL;
  v63 = v22;
  v76 = 0LL;
  v84 = 0LL;
  v57 = KfRaiseIrql(2u);
  v23 = *((unsigned int *)v22 + 2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v65 = &v22[16 * (v23 & LockArray_high) + 16];
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v65);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v22) )
  {
    _InterlockedDecrement(v65);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22, &LockHandle);
    _InterlockedIncrement(v65);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v22 + 40), v90, (unsigned __int16)v69, &v84, &v76) )
  {
LABEL_38:
    LOWORD(v52) = 0;
    PtEnumOverTable(*((_QWORD *)v22 + 40), v90, &v69, 0LL, 0LL, v52, &v70, &v76);
    if ( v70 < 2 )
    {
      v29 = 0LL;
    }
    else
    {
      v29 = (volatile signed __int32 *)*((_QWORD *)&v76 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 32LL));
    }
    goto LABEL_40;
  }
  v24 = (_QWORD *)v76;
  v25 = (_QWORD *)v76;
  v26 = (volatile signed __int32 *)*((_QWORD *)Context + 5);
  v65 = v26;
  while ( 1 )
  {
    if ( v73 && *(_QWORD *)v73 != *(_QWORD *)(v25[6] + 16LL) )
      goto LABEL_53;
    if ( !Buf1 )
      break;
    v27 = memcmp(Buf1, v25 + 20, *(unsigned __int16 *)(*((_QWORD *)v26 + 2) + 6LL));
    v24 = (_QWORD *)v76;
    if ( !v27 )
      break;
    v26 = v65;
LABEL_53:
    v25 = (_QWORD *)(v25[1] - 8LL);
    if ( v25 == v24 )
      goto LABEL_37;
  }
  if ( !v25 || (v28 = (_QWORD *)v25[1], v28 == v24 + 1) )
  {
LABEL_37:
    v22 = v63;
    goto LABEL_38;
  }
  v29 = (volatile signed __int32 *)(v28 - 1);
  _InterlockedIncrement(v29 + 8);
LABEL_40:
  _InterlockedDecrement(&v63[16 * ((unsigned int)LockArray_high & v63[2]) + 16]);
  KeLowerIrql(v57);
  v68 = v29;
  v21 = (volatile signed __int32 *)Context;
LABEL_41:
  if ( *((int *)v21 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v21 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v21 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v21);
  if ( v68 )
  {
LABEL_45:
    v30 = v68;
    if ( *((_DWORD *)a1 + 8) )
      v3 = v2;
    v31 = IppFillUnicastRouteData(v5, (_DWORD)v68, 1, v3, a1[5], a1[7], a1[9]);
    v77 = v30;
    if ( _InterlockedExchangeAdd(v30 + 8, 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v77);
    return v31;
  }
LABEL_58:
  v33 = *(const NPI_MODULEID **)(v5 + 32);
  v34 = v33 != &NPI_MS_IPV4_MODULEID && v33 != &NPI_MS_IPV6_MODULEID;
  for ( i = v34; ; v34 = i )
  {
    if ( v34 )
    {
      Buf1 = 0LL;
    }
    else
    {
      Buf1 = v88;
      if ( LODWORD(v88[0]) != -1 && DWORD1(v88[0]) == v64 )
        return 2147483674LL;
    }
    v54 = KfRaiseIrql(2u);
    memset(&v82, 0, sizeof(v82));
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v82);
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
    }
    v35 = *(_DWORD *)(v5 + 19836);
    v36 = 0;
    LODWORD(Context) = v35;
    if ( !v35 )
      break;
    v37 = *(_QWORD *)(v5 + 19840);
    v38 = 0LL;
    do
    {
      v39 = (_QWORD **)(v37 + 16LL * v36);
      v40 = *v39;
      if ( *v39 != v39 )
      {
        v41 = v64;
        do
        {
          v42 = *((_DWORD *)v40 - 12);
          if ( v42 > v41 )
          {
            v9 = v5 + 19848;
            if ( !Buf1 )
              goto LABEL_129;
            v89 = 0LL;
            v88[3] = 0LL;
            v43 = *((_DWORD *)Buf1 + 1) == v42;
            LODWORD(v65) = *((_DWORD *)Buf1 + 1);
            v9 = v5 + 19848;
            if ( v43 )
              goto LABEL_129;
            v9 = v5 + 19848;
            if ( *(_DWORD *)Buf1 == -1 )
            {
              v63 = (volatile signed __int32 *)*((_QWORD *)Buf1 + 1);
              v63 = (volatile signed __int32 *)((char *)v63 - *(_QWORD *)((char *)v40 - 44));
              if ( !v63 )
              {
                v63 = (volatile signed __int32 *)*((_QWORD *)Buf1 + 2);
                v63 = (volatile signed __int32 *)((char *)v63 - *(_QWORD *)((char *)v40 - 36));
              }
              v41 = v64;
              if ( !v63 || (_DWORD)v65 == 1 )
              {
LABEL_129:
                if ( !v38 || v42 < *v38 )
                {
                  v38 = (volatile signed __int32 *)(v40 - 6);
                  if ( v42 == v41 + 1 )
                    goto LABEL_78;
                  v41 = v64;
                }
              }
            }
          }
          v40 = (_QWORD *)*v40;
        }
        while ( v40 != v39 );
        v35 = (unsigned int)Context;
      }
      ++v36;
    }
    while ( v36 < v35 );
LABEL_78:
    if ( !v38 )
      break;
    _InterlockedIncrement(v38 + 8);
    _InterlockedDecrement(v72);
    KeLowerIrql(v54);
    v74 = 0;
    v71 = 2;
    v78 = 0LL;
    v87 = 0LL;
    v86 = 0LL;
    v44 = KfRaiseIrql(2u);
    v45 = HIDWORD(KeGetPcr()[1].LockArray);
    v55 = v44;
    v46 = (unsigned int)v45 & v38[50];
    LockArray_high = v45;
    v73 = &v38[16 * v46 + 64];
    memset(&v83, 0, sizeof(v83));
    _InterlockedIncrement(v73);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v38 + 24) )
    {
      _InterlockedDecrement(v73);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38 + 24, &v83);
      _InterlockedIncrement(v73);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
    }
    LOWORD(v52) = 0;
    PtEnumOverTable(*((_QWORD *)v38 + 64), 0LL, &v74, 0LL, 0LL, v52, &v71, &v78);
    if ( v71 )
    {
      v63 = (volatile signed __int32 *)v78;
      _InterlockedIncrement((volatile signed __int32 *)(v78 + 32));
    }
    else
    {
      v63 = 0LL;
    }
    _InterlockedDecrement(&v38[16 * ((unsigned int)LockArray_high & v38[50]) + 64]);
    KeLowerIrql(v55);
    v68 = v63;
    v64 = *v38;
    if ( *((int *)v38 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v38 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v38 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v38);
    if ( v63 )
      goto LABEL_45;
  }
  _InterlockedDecrement(v13);
  KeLowerIrql(v54);
  return 2147483674LL;
}
