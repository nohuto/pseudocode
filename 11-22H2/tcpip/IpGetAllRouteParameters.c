/*
 * XREFs of IpGetAllRouteParameters @ 0x1C0075120
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C0075B18 (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C0093230 (IppFindUnicastRoute.c)
 *     IppFreeRoute @ 0x1C009964C (IppFreeRoute.c)
 *     IppFindInterfaceForThread @ 0x1C00AACDC (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 *a1)
{
  __int64 v1; // rax
  int *v2; // rdi
  int v3; // r12d
  __int64 v5; // r14
  int v6; // ebx
  int v7; // ebx
  int ThreadObjectCompartmentId; // esi
  _QWORD **v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int *v12; // r8
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // si
  _QWORD *v15; // r15
  int v16; // ecx
  const NPI_MODULEID *v17; // rax
  int v18; // ebx
  __int64 v19; // rsi
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  volatile signed __int32 *v22; // rsi
  volatile signed __int32 *v23; // rbx
  KIRQL v24; // al
  unsigned int LockArray_high; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  volatile signed __int32 *v29; // rax
  _QWORD *v30; // rbx
  int v31; // eax
  _QWORD *v32; // rbx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  unsigned int v35; // edi
  const NPI_MODULEID *v37; // rax
  char v38; // al
  volatile signed __int32 *v39; // rbx
  unsigned int v40; // r10d
  unsigned int v41; // edx
  __int64 v42; // rax
  _QWORD **v43; // rcx
  _QWORD *v44; // r11
  volatile signed __int32 *v45; // rax
  volatile signed __int32 v46; // r8d
  bool v47; // zf
  KIRQL v48; // al
  __int64 v49; // rdx
  __int64 v50; // rcx
  _QWORD *InterfaceForThread; // rax
  void *v52; // rbx
  _DWORD *v53; // r15
  int UnicastRoute; // esi
  __int64 v55; // rdx
  int v56; // [rsp+28h] [rbp-D8h]
  __int64 v57; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v58; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *i; // [rsp+50h] [rbp-B0h]
  void *Buf1; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 v61; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v62; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v63; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v64; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v65; // [rsp+80h] [rbp-80h] BYREF
  int v66; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v67; // [rsp+90h] [rbp-70h] BYREF
  int v68; // [rsp+94h] [rbp-6Ch] BYREF
  int v69; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h]
  __int128 v71; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v72; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v73; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+138h] [rbp+38h] BYREF
  __int128 v80; // [rsp+150h] [rbp+50h] BYREF
  __int64 v81; // [rsp+160h] [rbp+60h]
  __int128 v82; // [rsp+168h] [rbp+68h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  _OWORD v84[4]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v85; // [rsp+1C0h] [rbp+C0h]
  _BYTE v86[32]; // [rsp+1C8h] [rbp+C8h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  v3 = 0;
  v65 = 0LL;
  v5 = *(_QWORD *)(v1 + 32);
  v61 = 0;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  WORD2(v57) = 0;
  memset(v84, 0, 24);
  v7 = 8 * v6;
  LODWORD(i) = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v84, (char *)v84 + 4);
  ThreadObjectCompartmentId = DWORD1(v84[0]);
  if ( !DWORD1(v84[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  BYTE1(v57) = KfRaiseIrql(2u);
  memset(&v75, 0, sizeof(v75));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &v75);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v5 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19836) - 1)));
  v10 = *v9;
  if ( *v9 == v9 )
  {
LABEL_107:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    v62 = (volatile signed __int32 *)(v5 + 19856);
    v64 = (volatile signed __int32 *)(v5 + 19856);
    KeLowerIrql(BYTE1(v57));
  }
  else
  {
    while ( 1 )
    {
      v11 = v10 - 6;
      if ( *((_DWORD *)v10 - 12) == ThreadObjectCompartmentId )
        break;
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
      {
        v7 = (int)i;
        goto LABEL_107;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    v62 = (volatile signed __int32 *)(v5 + 19856);
    v64 = (volatile signed __int32 *)(v5 + 19856);
    KeLowerIrql(BYTE1(v57));
    if ( v11 )
    {
      *(_OWORD *)((char *)v84 + 8) = *(_OWORD *)((char *)v11 + 4);
      if ( *((int *)v11 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
    }
    v7 = (int)i;
  }
  Buf1 = v2 + 10;
  if ( (int *)v5 == &Ipv4Global )
  {
    v13 = *((_BYTE *)v2 + 8);
    v12 = v2 + 3;
    v14 = *((_BYTE *)v2 + 16);
    v15 = v2 + 6;
    v58 = v2 + 3;
  }
  else
  {
    v13 = *((_BYTE *)v2 + 20);
    v14 = *((_BYTE *)v2 + 38);
    v15 = v2 + 10;
    v58 = (int *)((char *)v2 + 22);
    Buf1 = v2 + 14;
  }
  v16 = *((_DWORD *)a1 + 8);
  BYTE2(v57) = v14;
  BYTE1(v57) = v13;
  if ( v16 != 2 )
  {
    if ( v16 )
    {
      if ( v16 == 1 )
        goto LABEL_59;
    }
    else if ( !v14 || v13 == v7 )
    {
      LOBYTE(v12) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v5, v84, v12, v15);
      v52 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      v53 = (_DWORD *)*InterfaceForThread;
      if ( *v2 && *v2 != *v53 )
      {
        IppDereferenceInterface(InterfaceForThread);
        return 3221226021LL;
      }
      (*(void (__fastcall **)(int *, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, char *))(v5 + 184))(
        v2 + 1,
        BYTE1(v57),
        v58,
        v14,
        v86,
        (char *)&v57 + 4);
      UnicastRoute = IppFindUnicastRoute(
                       (unsigned int)v86,
                       WORD2(v57),
                       (_DWORD)v53,
                       (_DWORD)v52,
                       (__int64)Buf1,
                       (__int64)&v65);
      IppDereferenceInterface(v52);
      if ( UnicastRoute < 0 )
        return (unsigned int)UnicastRoute;
      if ( !v65 )
        return 3221226021LL;
      goto LABEL_46;
    }
    return 3221225485LL;
  }
  if ( v14 && v13 != v7 )
    return 3221225485LL;
  v17 = *(const NPI_MODULEID **)(v5 + 32);
  BYTE3(v57) = v17 != &NPI_MS_IPV4_MODULEID && v17 != &NPI_MS_IPV6_MODULEID;
  v18 = *v2;
  v61 = *v2;
  if ( !v61 )
    v18 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  LOBYTE(v57) = KfRaiseIrql(2u);
  v19 = v5 + 19848;
  memset(&v76, 0, sizeof(v76));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &v76);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  v20 = (_QWORD **)(*(_QWORD *)(v5 + 19840) + 16LL * (v18 & (unsigned int)(*(_DWORD *)(v5 + 19836) - 1)));
  v21 = *v20;
  if ( *v20 == v20 )
    goto LABEL_116;
  while ( 1 )
  {
    v22 = (volatile signed __int32 *)(v21 - 6);
    if ( *((_DWORD *)v21 - 12) == v18 )
      break;
    v21 = (_QWORD *)*v21;
    if ( v21 == v20 )
    {
      v19 = v5 + 19848;
LABEL_116:
      _InterlockedDecrement(v64);
      KeLowerIrql(v57);
      goto LABEL_61;
    }
  }
  _InterlockedIncrement(v22 + 8);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
  KeLowerIrql(v57);
  if ( !v22 )
  {
LABEL_59:
    v19 = v5 + 19848;
    goto LABEL_61;
  }
  if ( !BYTE3(v57) )
  {
    memset((char *)&v84[1] + 8, 0, 24);
    if ( DWORD1(v84[0]) != *v22 )
    {
      if ( LODWORD(v84[0]) != -1 )
        goto LABEL_42;
      v55 = *((_QWORD *)&v84[0] + 1) - *(_QWORD *)(v22 + 1);
      if ( *((_QWORD *)&v84[0] + 1) == *(_QWORD *)(v22 + 1) )
        v55 = *(_QWORD *)&v84[1] - *(_QWORD *)(v22 + 3);
      if ( v55 && DWORD1(v84[0]) != 1 )
        goto LABEL_42;
    }
  }
  (*(void (__fastcall **)(int *, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, char *))(v5 + 184))(
    v2 + 1,
    BYTE1(v57),
    v58,
    BYTE2(v57),
    v86,
    (char *)&v57 + 4);
  v23 = v22 + 48;
  v66 = WORD2(v57);
  v58 = v22 + 48;
  v81 = 0LL;
  v67 = 2;
  v71 = 0LL;
  v80 = 0LL;
  v24 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  LOBYTE(v57) = v24;
  v26 = LockArray_high;
  v27 = *((unsigned int *)v22 + 50);
  v63 = (volatile signed __int32 *)v26;
  i = &v22[16 * (v27 & v26) + 64];
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(i);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v22 + 24) )
  {
    _InterlockedDecrement(i);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 24, &LockHandle);
    _InterlockedIncrement(i);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v22 + 64), v86, (unsigned __int16)v66, &v80, &v71) )
  {
LABEL_39:
    LOWORD(v56) = 0;
    PtEnumOverTable(*((_QWORD *)v23 + 40), v86, &v66, 0LL, 0LL, v56, &v67, &v71, v57);
    if ( v67 < 2 )
    {
      v33 = 0LL;
    }
    else
    {
      v33 = (volatile signed __int32 *)*((_QWORD *)&v71 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v71 + 1) + 32LL));
    }
    goto LABEL_41;
  }
  v28 = (_QWORD *)v71;
  v29 = (volatile signed __int32 *)*((_QWORD *)v22 + 5);
  v30 = (_QWORD *)v71;
  for ( i = v29; ; v29 = i )
  {
    if ( v15 )
    {
      if ( *v15 != *(_QWORD *)(v30[6] + 16LL) )
        goto LABEL_54;
      v29 = i;
    }
    if ( !Buf1 )
      break;
    v31 = memcmp(Buf1, v30 + 20, *(unsigned __int16 *)(*((_QWORD *)v29 + 2) + 6LL));
    v28 = (_QWORD *)v71;
    if ( !v31 )
      break;
LABEL_54:
    v30 = (_QWORD *)(v30[1] - 8LL);
    if ( v30 == v28 )
      goto LABEL_38;
  }
  if ( !v30 || (v32 = (_QWORD *)v30[1], v32 == v28 + 1) )
  {
LABEL_38:
    v23 = v58;
    goto LABEL_39;
  }
  v33 = (volatile signed __int32 *)(v32 - 1);
  _InterlockedIncrement(v33 + 8);
LABEL_41:
  _InterlockedDecrement(&v58[16 * ((unsigned int)v63 & v58[2]) + 16]);
  KeLowerIrql(v57);
  v65 = v33;
LABEL_42:
  if ( *((int *)v22 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v22 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v22);
  if ( v65 )
  {
LABEL_46:
    v34 = v65;
    if ( *((_DWORD *)a1 + 8) )
      v3 = (int)v2;
    v35 = IppFillUnicastRouteData(v5, (_DWORD)v65, 1, v3, a1[5], a1[7], a1[9]);
    v73 = v34;
    if ( _InterlockedExchangeAdd(v34 + 8, 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v73);
    return v35;
  }
  v19 = v5 + 19848;
LABEL_61:
  v37 = *(const NPI_MODULEID **)(v5 + 32);
  v38 = v37 != &NPI_MS_IPV4_MODULEID && v37 != &NPI_MS_IPV6_MODULEID;
  BYTE2(v57) = v38;
LABEL_65:
  v39 = 0LL;
  if ( v38 )
  {
    Buf1 = 0LL;
  }
  else
  {
    Buf1 = v84;
    if ( LODWORD(v84[0]) != -1 && DWORD1(v84[0]) == v61 )
      return 2147483674LL;
  }
  LOBYTE(v57) = KfRaiseIrql(2u);
  memset(&v78, 0, sizeof(v78));
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v78);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
  }
  v40 = *(_DWORD *)(v5 + 19836);
  v41 = 0;
  if ( v40 )
  {
    v42 = *(_QWORD *)(v5 + 19840);
    v70 = v42;
    while ( 1 )
    {
      v43 = (_QWORD **)(v42 + 16LL * v41);
      v44 = *v43;
      if ( *v43 == v43 )
        goto LABEL_73;
      v45 = v62;
      do
      {
        v63 = v64;
        v46 = *((_DWORD *)v44 - 12);
        v72 = v45;
        if ( v46 <= v61 )
          goto LABEL_101;
        v19 = v5 + 19848;
        if ( Buf1 )
        {
          v85 = 0LL;
          v84[3] = 0LL;
          v47 = *((_DWORD *)Buf1 + 1) == v46;
          LODWORD(i) = *((_DWORD *)Buf1 + 1);
          v19 = v5 + 19848;
          if ( !v47 )
          {
            v19 = v5 + 19848;
            if ( *(_DWORD *)Buf1 != -1 )
              goto LABEL_101;
            v58 = (volatile signed __int32 *)*((_QWORD *)Buf1 + 1);
            v58 = (volatile signed __int32 *)((char *)v58 - *(_QWORD *)((char *)v44 - 44));
            if ( !v58 )
            {
              v58 = (volatile signed __int32 *)*((_QWORD *)Buf1 + 2);
              v58 = (volatile signed __int32 *)((char *)v58 - *(_QWORD *)((char *)v44 - 36));
            }
            if ( v58 )
            {
              v45 = v72;
              v64 = v63;
              v19 = v5 + 19848;
              v62 = v72;
              if ( (_DWORD)i != 1 )
                goto LABEL_101;
              v64 = v63;
              v19 = v5 + 19848;
              v62 = v72;
            }
            else
            {
              v45 = v62;
            }
          }
        }
        if ( !v39 || v46 < *v39 )
        {
          v39 = (volatile signed __int32 *)(v44 - 6);
          if ( v46 == v61 + 1 )
            goto LABEL_81;
          v45 = v62;
        }
LABEL_101:
        v44 = (_QWORD *)*v44;
      }
      while ( v44 != v43 );
      v42 = v70;
LABEL_73:
      if ( ++v41 >= v40 )
      {
LABEL_81:
        if ( !v39 )
          break;
        _InterlockedIncrement(v39 + 8);
        _InterlockedDecrement(v64);
        KeLowerIrql(v57);
        v69 = 0;
        v68 = 2;
        v74 = 0LL;
        v83 = 0LL;
        v82 = 0LL;
        v48 = KfRaiseIrql(2u);
        v49 = HIDWORD(KeGetPcr()[1].LockArray);
        LOBYTE(v57) = v48;
        v50 = (unsigned int)v49 & v39[50];
        v70 = v49;
        v63 = &v39[16 * v50 + 64];
        memset(&v79, 0, sizeof(v79));
        _InterlockedIncrement(v63);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v39 + 24) )
        {
          _InterlockedDecrement(v63);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39 + 24, &v79);
          _InterlockedIncrement(v63);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
        }
        LOWORD(v56) = 0;
        PtEnumOverTable(*((_QWORD *)v39 + 64), 0LL, &v69, 0LL, 0LL, v56, &v68, &v74, v57);
        if ( v68 )
        {
          v58 = (volatile signed __int32 *)v74;
          _InterlockedIncrement((volatile signed __int32 *)(v74 + 32));
        }
        else
        {
          v58 = 0LL;
        }
        _InterlockedDecrement(&v39[16 * ((unsigned int)v70 & v39[50]) + 64]);
        KeLowerIrql(v57);
        v65 = v58;
        v61 = *v39;
        if ( *((int *)v39 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v39 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v39 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v39);
        v38 = BYTE2(v57);
        if ( v58 )
          goto LABEL_46;
        goto LABEL_65;
      }
    }
  }
  _InterlockedDecrement(v62);
  KeLowerIrql(v57);
  return 2147483674LL;
}
