/*
 * XREFs of IpGetAllRouteParameters @ 0x1C0075980
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C00764BC (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C00939B0 (IppFindUnicastRoute.c)
 *     IppFreeRoute @ 0x1C0099DCC (IppFreeRoute.c)
 *     IppFindInterfaceForThread @ 0x1C00AB55C (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_3068855611__private_IsEnabledDeviceUsage @ 0x1C00D3C2C (Feature_3068855611__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
  __int64 v13; // r8
  const void *v14; // r12
  __int64 v15; // rdx
  unsigned __int8 v16; // di
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  const NPI_MODULEID *v21; // rax
  volatile signed __int32 v22; // ebx
  KIRQL v23; // r15
  _QWORD **v24; // rcx
  _QWORD *v25; // rax
  volatile signed __int32 *v26; // rdi
  const NPI_MODULEID *v27; // rax
  bool v28; // al
  unsigned int v29; // r12d
  volatile signed __int32 *v30; // r15
  KIRQL v31; // al
  unsigned int LockArray_high; // ecx
  int v33; // ebx
  volatile signed __int32 *v34; // rbx
  _QWORD *v35; // r15
  __int64 v36; // rcx
  _QWORD *v37; // rbx
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  _QWORD *v42; // rbx
  volatile signed __int32 *v43; // rdi
  __int64 v44; // r15
  unsigned int v45; // eax
  __int64 v46; // rcx
  _QWORD **v47; // r15
  _QWORD *v48; // r8
  volatile signed __int32 v49; // eax
  int v50; // r11d
  KIRQL v51; // al
  int v52; // r12d
  volatile signed __int32 *v53; // r15
  volatile signed __int32 *v54; // r15
  bool v55; // cc
  unsigned int v57; // esi
  __int64 v58; // r8
  _QWORD *InterfaceForThread; // rax
  void *v60; // rbx
  _DWORD *v61; // rsi
  int UnicastRoute; // edi
  int v63; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v65; // [rsp+48h] [rbp-B8h]
  __int64 v66; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v67; // [rsp+58h] [rbp-A8h] BYREF
  int v68; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v69; // [rsp+68h] [rbp-98h] BYREF
  int v70; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h]
  int v72; // [rsp+78h] [rbp-88h] BYREF
  __int64 v73; // [rsp+80h] [rbp-80h]
  _QWORD *v74; // [rsp+88h] [rbp-78h]
  __int64 i; // [rsp+90h] [rbp-70h]
  _QWORD *v76; // [rsp+98h] [rbp-68h]
  __int128 v77; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v78; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v79; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+128h] [rbp+28h] BYREF
  __int128 v85; // [rsp+140h] [rbp+40h] BYREF
  __int64 v86; // [rsp+150h] [rbp+50h]
  __int128 v87; // [rsp+158h] [rbp+58h]
  __int64 v88; // [rsp+168h] [rbp+68h]
  _QWORD v89[6]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v90; // [rsp+1A0h] [rbp+A0h]
  __int64 v91; // [rsp+1B0h] [rbp+B0h]
  _BYTE v92[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v1 = *a1;
  v76 = a1;
  v71 = a1[2];
  v2 = *(_QWORD *)(v1 + 32);
  v66 = v2;
  v3 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL);
  WORD2(v64) = 0;
  v4 = 0;
  memset(v89, 0, 24);
  v5 = 8 * v3;
  v67 = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v89, (char *)v89 + 4);
  ThreadObjectCompartmentId = HIDWORD(v89[0]);
  if ( !HIDWORD(v89[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
        break;
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
        goto LABEL_8;
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
    v11 = (volatile signed __int32 *)(v2 + 19856);
    v12 = v11;
    _InterlockedDecrement(v11);
    KeLowerIrql(v7);
    if ( v10 )
    {
      *(_OWORD *)&v89[1] = *(_OWORD *)((char *)v10 + 4);
      if ( *((int *)v10 + 8) <= 0 )
        goto LABEL_104;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
    }
  }
  v14 = (const void *)(v71 + 40);
  if ( (int *)v66 == &Ipv4Global )
  {
    v15 = *(unsigned __int8 *)(v71 + 8);
    v13 = v71 + 12;
    v16 = *(_BYTE *)(v71 + 16);
    v17 = (_QWORD *)(v71 + 24);
    v65 = (volatile signed __int32 *)(v71 + 12);
  }
  else
  {
    v15 = *(unsigned __int8 *)(v71 + 20);
    v16 = *(_BYTE *)(v71 + 38);
    v17 = (_QWORD *)(v71 + 40);
    v65 = (volatile signed __int32 *)(v71 + 22);
    v14 = (const void *)(v71 + 56);
  }
  v74 = v17;
  LOBYTE(v64) = v16;
  BYTE1(v64) = v15;
  v18 = *((unsigned int *)v76 + 8);
  if ( (_DWORD)v18 )
  {
    v19 = (unsigned int)(v18 - 1);
    if ( !(_DWORD)v19 )
      goto LABEL_35;
    if ( (_DWORD)v19 == 1 )
    {
      v20 = (unsigned __int8)v15;
      if ( (!v16 || (unsigned __int8)v15 == v5)
        && (!(unsigned int)Feature_3068855611__private_IsEnabledDeviceUsage(v19, v15, &NPI_MS_IPV6_MODULEID)
         || v20 <= v5 && v16 <= v5) )
      {
        v21 = *(const NPI_MODULEID **)(v66 + 32);
        if ( v21 == &NPI_MS_IPV4_MODULEID || (BYTE2(v64) = 1, v21 == &NPI_MS_IPV6_MODULEID) )
          BYTE2(v64) = 0;
        v4 = *(_DWORD *)v71;
        v22 = *(_DWORD *)v71;
        if ( !*(_DWORD *)v71 )
          v22 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v23 = KfRaiseIrql(2u);
        memset(&v81, 0, sizeof(v81));
        _InterlockedIncrement((volatile signed __int32 *)(v66 + 19856));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v66 + 19848)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v66 + 19856));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v66 + 19848), &v81);
          _InterlockedIncrement((volatile signed __int32 *)(v66 + 19856));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
        }
        v24 = (_QWORD **)(*(_QWORD *)(v66 + 19840) + 16LL * (v22 & (unsigned int)(*(_DWORD *)(v66 + 19836) - 1)));
        v25 = *v24;
        if ( *v24 == v24 )
        {
LABEL_34:
          _InterlockedDecrement(v12);
          KeLowerIrql(v23);
        }
        else
        {
          while ( 1 )
          {
            v26 = (volatile signed __int32 *)(v25 - 6);
            if ( *((_DWORD *)v25 - 12) == v22 )
              break;
            v25 = (_QWORD *)*v25;
            if ( v25 == v24 )
              goto LABEL_34;
          }
          _InterlockedIncrement(v26 + 8);
          _InterlockedDecrement(v11);
          KeLowerIrql(v23);
          if ( v26 )
          {
            if ( !BYTE2(v64) )
            {
              memset(&v89[3], 0, 24);
              if ( HIDWORD(v89[0]) != *v26
                && (LODWORD(v89[0]) != -1
                 || (v89[1] != *(_QWORD *)(v26 + 1) || v89[2] != *(_QWORD *)(v26 + 3)) && HIDWORD(v89[0]) != 1) )
              {
                v29 = 0;
                goto LABEL_65;
              }
            }
            (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, char *))(v66 + 184))(
              v71 + 4,
              BYTE1(v64),
              v65,
              (unsigned __int8)v64,
              v92,
              (char *)&v64 + 4);
            v30 = v26 + 48;
            v68 = WORD2(v64);
            v65 = v26 + 48;
            v86 = 0LL;
            v69 = 2;
            v77 = 0LL;
            v85 = 0LL;
            v31 = KfRaiseIrql(2u);
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v33 = *((_DWORD *)v26 + 50);
            LOBYTE(v64) = v31;
            v73 = LockArray_high;
            v34 = &v26[16 * (LockArray_high & v33) + 64];
            memset(&v82, 0, sizeof(v82));
            _InterlockedIncrement(v34);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v26 + 24) )
            {
              _InterlockedDecrement(v34);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26 + 24, &v82);
              _InterlockedIncrement(v34);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
            }
            if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v26 + 64), v92, (unsigned __int16)v68, &v85, &v77) )
            {
LABEL_61:
              v29 = 0;
              LOWORD(v63) = 0;
              PtEnumOverTable(*((_QWORD *)v30 + 40), v92, &v68, 0LL, 0LL, v63, &v69, &v77, v64);
              if ( v69 < 2 )
              {
                v40 = 0LL;
              }
              else
              {
                v40 = (volatile signed __int32 *)*((_QWORD *)&v77 + 1);
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v77 + 1) + 32LL));
              }
              goto LABEL_64;
            }
            v35 = (_QWORD *)v77;
            v36 = *((_QWORD *)v26 + 5);
            v37 = (_QWORD *)v77;
            for ( i = v36; ; v36 = i )
            {
              if ( v74 )
              {
                if ( *v74 != *(_QWORD *)(v37[6] + 16LL) )
                  goto LABEL_55;
                v36 = i;
              }
              if ( !v14 || !memcmp(v14, v37 + 20, *(unsigned __int16 *)(*(_QWORD *)(v36 + 16) + 6LL)) )
              {
                if ( !v37 )
                {
LABEL_60:
                  v30 = v65;
                  goto LABEL_61;
                }
                v38 = (_QWORD *)v37[1];
                v39 = v35 + 1;
                v30 = v65;
                if ( v38 == v39 )
                  goto LABEL_61;
                v40 = (volatile signed __int32 *)(v38 - 1);
                _InterlockedIncrement(v40 + 8);
                v29 = 0;
LABEL_64:
                _InterlockedDecrement(&v30[16 * ((unsigned int)v73 & v30[2]) + 16]);
                KeLowerIrql(v64);
                v67 = v40;
LABEL_65:
                if ( *((int *)v26 + 8) > 0 )
                {
                  if ( _InterlockedExchangeAdd(v26 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v26 + 16),
                      IppCleanupCompartmentWorkerRoutine,
                      DelayedWorkQueue,
                      (PVOID)v26);
                  v41 = v67;
                  if ( !v67 )
                    break;
LABEL_121:
                  if ( *((_DWORD *)v76 + 8) )
                    v29 = v71;
                  UnicastRoute = IppFillUnicastRouteData(v66, (_DWORD)v41, 1, v29, v76[5], v76[7], v76[9]);
                  v78 = v41;
                  if ( _InterlockedExchangeAdd(v41 + 8, 0xFFFFFFFF) == 1 )
                    IppFreeRoute(&v78);
                  return (unsigned int)UnicastRoute;
                }
LABEL_104:
                KeBugCheck(0x1Cu);
              }
LABEL_55:
              v37 = (_QWORD *)(v37[1] - 8LL);
              if ( v37 == v35 )
                goto LABEL_60;
            }
          }
        }
LABEL_35:
        v27 = *(const NPI_MODULEID **)(v66 + 32);
        v28 = v27 != &NPI_MS_IPV4_MODULEID && v27 != &NPI_MS_IPV6_MODULEID;
        v42 = v89;
        v29 = 0;
        if ( v28 )
          v42 = 0LL;
        while ( 1 )
        {
          v43 = 0LL;
          if ( v42 )
          {
            if ( *(_DWORD *)v42 != -1 && *((_DWORD *)v42 + 1) == v4 )
              return 2147483674LL;
          }
          LOBYTE(v64) = KfRaiseIrql(2u);
          v44 = v66 + 19848;
          memset(&v83, 0, sizeof(v83));
          _InterlockedIncrement((volatile signed __int32 *)(v66 + 19856));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v83);
            _InterlockedIncrement((volatile signed __int32 *)(v44 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
          }
          v45 = *(_DWORD *)(v66 + 19836);
          LODWORD(v65) = v45;
          if ( !v45 )
            goto LABEL_105;
          v46 = *(_QWORD *)(v66 + 19840);
          v73 = v46;
          while ( 1 )
          {
            v47 = (_QWORD **)(v46 + 16LL * v29);
            v48 = *v47;
            if ( *v47 != v47 )
              break;
LABEL_93:
            if ( ++v29 >= v45 )
              goto LABEL_94;
          }
          while ( 1 )
          {
            v49 = *((_DWORD *)v48 - 12);
            if ( v49 > v4 )
            {
              if ( !v42
                || (v90 = 0LL, v91 = 0LL, v50 = *((_DWORD *)v42 + 1), v50 == v49)
                || *(_DWORD *)v42 == -1
                && (v42[1] == *(_QWORD *)((char *)v48 - 44) && v42[2] == *(_QWORD *)((char *)v48 - 36) || v50 == 1) )
              {
                if ( !v43 || v49 < *v43 )
                {
                  v43 = (volatile signed __int32 *)(v48 - 6);
                  if ( v49 == v4 + 1 )
                    break;
                }
              }
            }
            v48 = (_QWORD *)*v48;
            if ( v48 == v47 )
            {
              v45 = (unsigned int)v65;
              v46 = v73;
              goto LABEL_93;
            }
          }
LABEL_94:
          if ( !v43 )
          {
LABEL_105:
            _InterlockedDecrement(v11);
            KeLowerIrql(v64);
            return 2147483674LL;
          }
          _InterlockedIncrement(v43 + 8);
          _InterlockedDecrement(v12);
          KeLowerIrql(v64);
          v70 = 2;
          v88 = 0LL;
          v79 = 0LL;
          v72 = 0;
          v87 = 0LL;
          v51 = KfRaiseIrql(2u);
          v52 = HIDWORD(KeGetPcr()[1].LockArray);
          LOBYTE(v64) = v51;
          v53 = &v43[16 * (v52 & v43[50]) + 64];
          memset(&v84, 0, sizeof(v84));
          _InterlockedIncrement(v53);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v43 + 24) )
          {
            _InterlockedDecrement(v53);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43 + 24, &v84);
            _InterlockedIncrement(v53);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
          }
          v54 = 0LL;
          LOWORD(v63) = 0;
          PtEnumOverTable(*((_QWORD *)v43 + 64), 0LL, &v72, 0LL, 0LL, v63, &v70, &v79, v64);
          if ( v70 )
          {
            v54 = (volatile signed __int32 *)v79;
            _InterlockedIncrement((volatile signed __int32 *)(v79 + 32));
          }
          _InterlockedDecrement(&v43[16 * (v52 & v43[50]) + 64]);
          KeLowerIrql(v64);
          v55 = *((_DWORD *)v43 + 8) <= 0;
          v4 = *v43;
          v67 = v54;
          if ( v55 )
            goto LABEL_104;
          if ( _InterlockedExchangeAdd(v43 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v43 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v43);
          v29 = 0;
          if ( v54 )
          {
            v41 = v67;
            goto LABEL_121;
          }
        }
      }
    }
    return 3221225485LL;
  }
  v57 = (unsigned __int8)v15;
  if ( v16 && (unsigned __int8)v15 != v5
    || (unsigned int)Feature_3068855611__private_IsEnabledDeviceUsage(v18, v15, v13) && (v57 > v5 || v16 > v5) )
  {
    return 3221225485LL;
  }
  LOBYTE(v58) = 1;
  InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v66, v89, v58, v17);
  v60 = InterfaceForThread;
  if ( InterfaceForThread )
  {
    v61 = (_DWORD *)*InterfaceForThread;
    if ( !*(_DWORD *)v71 || *(_DWORD *)v71 == *v61 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _QWORD, _BYTE *, char *))(v66 + 184))(
        v71 + 4,
        BYTE1(v64),
        v65,
        v16,
        v92,
        (char *)&v64 + 4);
      UnicastRoute = IppFindUnicastRoute(
                       (unsigned int)v92,
                       WORD2(v64),
                       (_DWORD)v61,
                       (_DWORD)v60,
                       (__int64)v14,
                       (__int64)&v67);
      IppDereferenceInterface(v60);
      if ( UnicastRoute < 0 )
        return (unsigned int)UnicastRoute;
      v41 = v67;
      if ( v67 )
      {
        v29 = 0;
        goto LABEL_121;
      }
    }
    else
    {
      IppDereferenceInterface(InterfaceForThread);
    }
  }
  return 3221226021LL;
}
