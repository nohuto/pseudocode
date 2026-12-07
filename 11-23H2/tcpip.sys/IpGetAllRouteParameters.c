/*
 * XREFs of IpGetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_3068855611__private_IsEnabledDeviceUsage
 *     IppDereferenceInterface
 *     IppFillUnicastRouteData
 *     IppFindInterfaceForThread
 *     IppFindUnicastRoute
 *     IppFreeRoute
 *     memcmp
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  int v3; // r15d
  volatile signed __int32 v4; // r13d
  unsigned int v5; // r15d
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  volatile signed __int32 *v11; // rsi
  volatile signed __int32 *v12; // r14
  const void *v13; // r12
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // di
  __int64 v16; // rbx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ebx
  const NPI_MODULEID *v20; // rax
  int v21; // ebx
  KIRQL v22; // r15
  _QWORD **v23; // rcx
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rdi
  const NPI_MODULEID *v26; // rax
  bool v27; // al
  __int64 v28; // r12
  volatile signed __int32 *v29; // r15
  KIRQL v30; // al
  volatile signed __int32 *v31; // rbx
  _QWORD *v32; // r15
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  _QWORD *v35; // rbx
  _QWORD *v36; // rax
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  __int128 *v39; // rbx
  volatile signed __int32 *v40; // rdi
  __int64 v41; // r15
  unsigned int v42; // eax
  __int64 v43; // rcx
  _QWORD **v44; // r15
  _QWORD *v45; // r8
  volatile signed __int32 v46; // eax
  int v47; // r11d
  KIRQL v48; // al
  int v49; // r12d
  volatile signed __int32 *v50; // r15
  volatile signed __int32 *v51; // r15
  bool v52; // cc
  unsigned int v54; // esi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v56; // rbx
  _DWORD *v57; // rsi
  int UnicastRoute; // edi
  __int64 v59; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v60; // [rsp+40h] [rbp-C0h]
  KIRQL v61; // [rsp+40h] [rbp-C0h]
  KIRQL v62; // [rsp+40h] [rbp-C0h]
  KIRQL v63; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v64; // [rsp+41h] [rbp-BFh]
  char v65; // [rsp+42h] [rbp-BEh]
  unsigned __int16 v66[2]; // [rsp+44h] [rbp-BCh] BYREF
  volatile signed __int32 *v67; // [rsp+48h] [rbp-B8h]
  __int64 v68; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v69; // [rsp+58h] [rbp-A8h] BYREF
  int v70; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v71; // [rsp+68h] [rbp-98h] BYREF
  int v72; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v73; // [rsp+70h] [rbp-90h]
  int v74; // [rsp+78h] [rbp-88h] BYREF
  __int64 LockArray_high; // [rsp+80h] [rbp-80h]
  _QWORD *v76; // [rsp+88h] [rbp-78h]
  __int64 i; // [rsp+90h] [rbp-70h]
  _QWORD *v78; // [rsp+98h] [rbp-68h]
  __int128 v79; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v80; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v83; // [rsp+E0h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v84; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v85; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v86; // [rsp+128h] [rbp+28h] BYREF
  __int128 v87; // [rsp+140h] [rbp+40h] BYREF
  __int64 v88; // [rsp+150h] [rbp+50h]
  __int128 v89; // [rsp+158h] [rbp+58h]
  __int64 v90; // [rsp+168h] [rbp+68h]
  __int128 v91[4]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v92; // [rsp+1B0h] [rbp+B0h]
  _BYTE v93[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v1 = *a1;
  v78 = a1;
  v73 = a1[2];
  v2 = *(_QWORD *)(v1 + 32);
  v68 = v2;
  v3 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL);
  v66[0] = 0;
  v4 = 0;
  memset(v91, 0, 24);
  v5 = 8 * v3;
  v69 = 0LL;
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v91, (__int64)v91 + 4);
  ThreadObjectCompartmentId = DWORD1(v91[0]);
  if ( !DWORD1(v91[0]) )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v2 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v2 + 19836) - 1)));
  v9 = *v8;
  if ( *v8 == v8 )
  {
LABEL_8:
    v11 = (volatile signed __int32 *)(v2 + 19856);
    v12 = v11;
    _InterlockedDecrement(v11);
    KeLowerIrql(v7);
  }
  else
  {
    while ( 1 )
    {
      v10 = v9 - 6;
      if ( *((_DWORD *)v9 - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
      {
        goto LABEL_8;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
    v11 = (volatile signed __int32 *)(v2 + 19856);
    v12 = v11;
    _InterlockedDecrement(v11);
    KeLowerIrql(v7);
    if ( v10 )
    {
      *(__int128 *)((char *)v91 + 8) = *(_OWORD *)((char *)v10 + 4);
      if ( *((int *)v10 + 8) <= 0 )
      {
        goto LABEL_103;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
      }
    }
  }
  v13 = (const void *)(v73 + 40);
  if ( (int *)v68 == &Ipv4Global )
  {
    v14 = *(_BYTE *)(v73 + 8);
    v15 = *(_BYTE *)(v73 + 16);
    v16 = v73 + 24;
    v67 = (volatile signed __int32 *)(v73 + 12);
  }
  else
  {
    v14 = *(_BYTE *)(v73 + 20);
    v15 = *(_BYTE *)(v73 + 38);
    v16 = v73 + 40;
    v67 = (volatile signed __int32 *)(v73 + 22);
    v13 = (const void *)(v73 + 56);
  }
  v76 = (_QWORD *)v16;
  v60 = v15;
  v64 = v14;
  v17 = *((_DWORD *)v78 + 8);
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( !v18 )
    {
      goto LABEL_35;
    }
    if ( v18 == 1 )
    {
      v19 = v14;
      if ( (!v15 || v14 == v5)
        && (!(unsigned int)Feature_3068855611__private_IsEnabledDeviceUsage() || v19 <= v5 && v15 <= v5) )
      {
        v20 = *(const NPI_MODULEID **)(v68 + 32);
        if ( v20 == &NPI_MS_IPV4_MODULEID || (v65 = 1, v20 == &NPI_MS_IPV6_MODULEID) )
        {
          v65 = 0;
        }
        v4 = *(_DWORD *)v73;
        v21 = *(_DWORD *)v73;
        if ( !*(_DWORD *)v73 )
        {
          v21 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
        }
        v22 = KfRaiseIrql(2u);
        memset(&v83, 0, sizeof(v83));
        _InterlockedIncrement((volatile signed __int32 *)(v68 + 19856));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v68 + 19848)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v68 + 19856));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v68 + 19848), &v83);
          _InterlockedIncrement((volatile signed __int32 *)(v68 + 19856));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
        }
        v23 = (_QWORD **)(*(_QWORD *)(v68 + 19840) + 16LL * (v21 & (unsigned int)(*(_DWORD *)(v68 + 19836) - 1)));
        v24 = *v23;
        if ( *v23 == v23 )
        {
LABEL_34:
          _InterlockedDecrement(v12);
          KeLowerIrql(v22);
        }
        else
        {
          while ( 1 )
          {
            v25 = (volatile signed __int32 *)(v24 - 6);
            if ( *((_DWORD *)v24 - 12) == v21 )
            {
              break;
            }
            v24 = (_QWORD *)*v24;
            if ( v24 == v23 )
            {
              goto LABEL_34;
            }
          }
          _InterlockedIncrement(v25 + 8);
          _InterlockedDecrement(v11);
          KeLowerIrql(v22);
          if ( v25 )
          {
            if ( !v65 )
            {
              memset((char *)&v91[1] + 8, 0, 24);
              if ( DWORD1(v91[0]) != *v25
                && (LODWORD(v91[0]) != -1
                 || *(__int128 *)((char *)v91 + 8) != *(_OWORD *)(v25 + 1) && DWORD1(v91[0]) != 1) )
              {
                v28 = 0LL;
                goto LABEL_64;
              }
            }
            (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, unsigned __int16 *))(v68 + 184))(
              v73 + 4,
              v64,
              v67,
              v60,
              v93,
              v66);
            v29 = v25 + 48;
            v70 = v66[0];
            v67 = v25 + 48;
            v88 = 0LL;
            v71 = 2;
            v79 = 0LL;
            v87 = 0LL;
            v30 = KfRaiseIrql(2u);
            LODWORD(v16) = *((_DWORD *)v25 + 50);
            v61 = v30;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v31 = &v25[16 * (LockArray_high & v16) + 64];
            memset(&v84, 0, sizeof(v84));
            _InterlockedIncrement(v31);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v25 + 24) )
            {
              _InterlockedDecrement(v31);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25 + 24, &v84);
              _InterlockedIncrement(v31);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
            }
            if ( (unsigned int)PtGetExactMatch(
                                 *((_QWORD *)v25 + 64),
                                 (__int64)v93,
                                 (unsigned __int16)v70,
                                 (__int64)&v87,
                                 (__int64)&v79) )
            {
LABEL_60:
              v28 = 0LL;
              LOWORD(v59) = 0;
              PtEnumOverTable(
                *((_QWORD *)v29 + 40),
                (__int64)v93,
                (__int64)&v70,
                0LL,
                0LL,
                v59,
                (__int64)&v71,
                (__int64)&v79);
              if ( v71 < 2 )
              {
                v37 = 0LL;
              }
              else
              {
                v37 = (volatile signed __int32 *)*((_QWORD *)&v79 + 1);
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v79 + 1) + 32LL));
              }
              goto LABEL_63;
            }
            v32 = (_QWORD *)v79;
            v33 = *((_QWORD *)v25 + 5);
            v34 = (_QWORD *)v79;
            for ( i = v33; ; v33 = i )
            {
              if ( v76 )
              {
                if ( *v76 != *(_QWORD *)(v34[6] + 16LL) )
                {
                  goto LABEL_54;
                }
                v33 = i;
              }
              if ( !v13 || !memcmp(v13, v34 + 20, *(unsigned __int16 *)(*(_QWORD *)(v33 + 16) + 6LL)) )
              {
                if ( !v34 )
                {
LABEL_59:
                  v29 = v67;
                  goto LABEL_60;
                }
                v35 = (_QWORD *)v34[1];
                v36 = v32 + 1;
                v29 = v67;
                if ( v35 == v36 )
                {
                  goto LABEL_60;
                }
                v37 = (volatile signed __int32 *)(v35 - 1);
                _InterlockedIncrement(v37 + 8);
                v28 = 0LL;
LABEL_63:
                _InterlockedDecrement(&v29[16 * ((unsigned int)LockArray_high & v29[2]) + 16]);
                KeLowerIrql(v61);
                v69 = v37;
LABEL_64:
                if ( *((int *)v25 + 8) > 0 )
                {
                  if ( _InterlockedExchangeAdd(v25 + 8, 0xFFFFFFFF) == 1 )
                  {
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v25 + 16),
                      IppCleanupCompartmentWorkerRoutine,
                      DelayedWorkQueue,
                      (PVOID)v25);
                  }
                  v38 = v69;
                  if ( !v69 )
                  {
                    break;
                  }
LABEL_120:
                  if ( *((_DWORD *)v78 + 8) )
                  {
                    v28 = v73;
                  }
                  UnicastRoute = IppFillUnicastRouteData(
                                   v68,
                                   (__int64)v38,
                                   1,
                                   v28,
                                   v78[5],
                                   (int *)v78[7],
                                   (_QWORD *)v78[9]);
                  v80 = v38;
                  if ( _InterlockedExchangeAdd(v38 + 8, 0xFFFFFFFF) == 1 )
                  {
                    IppFreeRoute((__int64 *)&v80);
                  }
                  return (unsigned int)UnicastRoute;
                }
LABEL_103:
                KeBugCheck(0x1Cu);
              }
LABEL_54:
              v34 = (_QWORD *)(v34[1] - 8LL);
              if ( v34 == v32 )
              {
                goto LABEL_59;
              }
            }
          }
        }
LABEL_35:
        v26 = *(const NPI_MODULEID **)(v68 + 32);
        v27 = v26 != &NPI_MS_IPV4_MODULEID && v26 != &NPI_MS_IPV6_MODULEID;
        v39 = v91;
        LODWORD(v28) = 0;
        if ( v27 )
        {
          v39 = 0LL;
        }
        while ( 1 )
        {
          v40 = 0LL;
          if ( v39 )
          {
            if ( *(_DWORD *)v39 != -1 && *((_DWORD *)v39 + 1) == v4 )
            {
              return 2147483674LL;
            }
          }
          v62 = KfRaiseIrql(2u);
          v41 = v68 + 19848;
          memset(&v85, 0, sizeof(v85));
          _InterlockedIncrement((volatile signed __int32 *)(v68 + 19856));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v85);
            _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
          }
          v42 = *(_DWORD *)(v68 + 19836);
          LODWORD(v67) = v42;
          if ( !v42 )
          {
            goto LABEL_104;
          }
          v43 = *(_QWORD *)(v68 + 19840);
          LockArray_high = v43;
          while ( 1 )
          {
            v44 = (_QWORD **)(v43 + 16LL * (unsigned int)v28);
            v45 = *v44;
            if ( *v44 != v44 )
            {
              break;
            }
LABEL_92:
            LODWORD(v28) = v28 + 1;
            if ( (unsigned int)v28 >= v42 )
            {
              goto LABEL_93;
            }
          }
          while ( 1 )
          {
            v46 = *((_DWORD *)v45 - 12);
            if ( v46 > v4 )
            {
              if ( !v39
                || (v91[3] = 0LL, v92 = 0LL, v47 = *((_DWORD *)v39 + 1), v47 == v46)
                || *(_DWORD *)v39 == -1
                && (*((_QWORD *)v39 + 1) == *(_QWORD *)((char *)v45 - 44)
                 && *((_QWORD *)v39 + 2) == *(_QWORD *)((char *)v45 - 36)
                 || v47 == 1) )
              {
                if ( !v40 || v46 < *v40 )
                {
                  v40 = (volatile signed __int32 *)(v45 - 6);
                  if ( v46 == v4 + 1 )
                  {
                    break;
                  }
                }
              }
            }
            v45 = (_QWORD *)*v45;
            if ( v45 == v44 )
            {
              v42 = (unsigned int)v67;
              v43 = LockArray_high;
              goto LABEL_92;
            }
          }
LABEL_93:
          if ( !v40 )
          {
LABEL_104:
            _InterlockedDecrement(v11);
            KeLowerIrql(v62);
            return 2147483674LL;
          }
          _InterlockedIncrement(v40 + 8);
          _InterlockedDecrement(v12);
          KeLowerIrql(v62);
          v72 = 2;
          v90 = 0LL;
          v81 = 0LL;
          v74 = 0;
          v89 = 0LL;
          v48 = KfRaiseIrql(2u);
          v49 = HIDWORD(KeGetPcr()[1].LockArray);
          v63 = v48;
          v50 = &v40[16 * (v49 & v40[50]) + 64];
          memset(&v86, 0, sizeof(v86));
          _InterlockedIncrement(v50);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v40 + 24) )
          {
            _InterlockedDecrement(v50);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40 + 24, &v86);
            _InterlockedIncrement(v50);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
          }
          v51 = 0LL;
          LOWORD(v59) = 0;
          PtEnumOverTable(*((_QWORD *)v40 + 64), 0LL, (__int64)&v74, 0LL, 0LL, v59, (__int64)&v72, (__int64)&v81);
          if ( v72 )
          {
            v51 = (volatile signed __int32 *)v81;
            _InterlockedIncrement((volatile signed __int32 *)(v81 + 32));
          }
          _InterlockedDecrement(&v40[16 * (v49 & v40[50]) + 64]);
          KeLowerIrql(v63);
          v52 = *((_DWORD *)v40 + 8) <= 0;
          v4 = *v40;
          v69 = v51;
          if ( v52 )
          {
            goto LABEL_103;
          }
          if ( _InterlockedExchangeAdd(v40 + 8, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v40 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v40);
          }
          v28 = 0LL;
          if ( v51 )
          {
            v38 = v69;
            goto LABEL_120;
          }
        }
      }
    }
    return 3221225485LL;
  }
  v54 = v14;
  if ( v15 && v14 != v5 || (unsigned int)Feature_3068855611__private_IsEnabledDeviceUsage() && (v54 > v5 || v15 > v5) )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v68, v91, 1, (_QWORD *)v16);
  v56 = InterfaceForThread;
  if ( InterfaceForThread )
  {
    v57 = *(_DWORD **)InterfaceForThread;
    if ( !*(_DWORD *)v73 || *(_DWORD *)v73 == *v57 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, unsigned __int16 *))(v68 + 184))(
        v73 + 4,
        v64,
        v67,
        v15,
        v93,
        v66);
      UnicastRoute = IppFindUnicastRoute((__int64)v93, v66[0], (__int64)v57, (__int64)v56, v13, &v69);
      IppDereferenceInterface((PVOID)v56);
      if ( UnicastRoute < 0 )
      {
        return (unsigned int)UnicastRoute;
      }
      v38 = v69;
      if ( v69 )
      {
        v28 = 0LL;
        goto LABEL_120;
      }
    }
    else
    {
      IppDereferenceInterface((PVOID)InterfaceForThread);
    }
  }
  return 3221226021LL;
}
