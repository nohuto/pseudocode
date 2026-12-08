/*
 * XREFs of PspInsertThread
 * Callers:
 *     NtCreateUserProcess
 *     PspCreatePicoThread
 *     PspCreateThread
 * Callees:
 *     EtwTraceProcess
 *     EtwTraceThread
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeForceResumeThread
 *     KeIsSubsetAffinityEx
 *     KeQueryMaximumGroupCount
 *     KeRaiseUserException
 *     KeReadyThread
 *     KeRequestTerminationThread
 *     KeStartThread
 *     KeSuspendThread
 *     KeUninitThread
 *     memset
 *     MmDeleteTeb
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectExWithTag
 *     PoEnergyContextStart
 *     PspAssignProcessToJobList
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspCreateObjectHandle
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspRecheckThreadOptionalXStateFeatures
 *     SeCreateAccessStateEx
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PspInsertThread(
        char *Object,
        ULONG_PTR a2,
        _QWORD *a3,
        _DWORD *a4,
        int a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        _OWORD *a11)
{
  __int64 v13; // rdx
  unsigned int v14; // edi
  _WORD *Pool2; // r12
  __int64 v16; // rbx
  _DWORD *v17; // rdx
  int SecureThread; // ecx
  unsigned int v19; // ecx
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  signed int inserted; // r12d
  struct _KPROCESS *v23; // rcx
  volatile signed __int64 *v24; // rcx
  int v25; // ebx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 result; // rax
  USHORT MaximumGroupCount; // ax
  USHORT v30; // ax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  KPROCESSOR_MODE v35; // dl
  unsigned int v36; // [rsp+44h] [rbp-94h]
  char v37; // [rsp+44h] [rbp-94h]
  int *v38; // [rsp+48h] [rbp-90h]
  unsigned __int64 *v39; // [rsp+50h] [rbp-88h]
  unsigned __int64 v40; // [rsp+58h] [rbp-80h]
  _KPROCESS *Process; // [rsp+68h] [rbp-70h]

  v13 = a7;
  v14 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v40 = *((_QWORD *)Object + 30);
  v38 = 0LL;
  Pool2 = 0LL;
  v16 = 0LL;
  if ( (*a4 & 0x20) == 0 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 1080), 0);
    v13 = a7;
  }
  if ( !v13 )
  {
    v39 = 0LL;
    goto LABEL_6;
  }
  v39 = *(unsigned __int64 **)(v13 + 24);
  if ( (*(_DWORD *)(v13 + 4) & 0x1000) != 0 )
  {
    MaximumGroupCount = KeQueryMaximumGroupCount();
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumGroupCount + 8, '  sP');
    if ( !Pool2 )
    {
      v36 = -1073741670;
      goto LABEL_89;
    }
    v30 = KeQueryMaximumGroupCount();
    *Pool2 = 1;
    Pool2[1] = v30;
    *((_DWORD *)Pool2 + 1) = 0;
    memset(Pool2 + 4, 0, 8LL * v30);
    v13 = a7;
    v31 = *(_QWORD *)(a7 + 320);
    v32 = *(unsigned __int16 *)(a7 + 328);
    if ( *Pool2 <= (unsigned __int16)v32 )
    {
      if ( Pool2[1] <= (unsigned __int16)v32 )
      {
LABEL_72:
        if ( *(_WORD *)(a2 + 1040) != *(_WORD *)(a7 + 328) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(a2 + 632), 0xCu);
        }
        goto LABEL_5;
      }
      *Pool2 = v32 + 1;
    }
    *(_QWORD *)&Pool2[4 * v32 + 4] |= v31;
    goto LABEL_72;
  }
LABEL_5:
  v38 = (int *)((v13 + 252) & -(__int64)((*(_DWORD *)(v13 + 4) & 0x4000) != 0));
LABEL_6:
  v16 = *(_QWORD *)(a2 + 1296);
  if ( v16 )
  {
    if ( (*((_DWORD *)Object + 29) & 0x400) == 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v16 + 56), 1u);
      v14 = 1;
      if ( Pool2 )
      {
        if ( (*(_DWORD *)(v16 + 1040) & 0x10) != 0
          && !(unsigned int)KeIsSubsetAffinityEx(Pool2, (unsigned __int16 *)(v16 + 712)) )
        {
          v14 = 5;
        }
      }
    }
  }
  if ( v14 >= 4 || (*(_DWORD *)(a2 + 1124) & 0x4000008) != 0x4000000 )
  {
    v17 = a4;
LABEL_106:
    SecureThread = -1073741823;
    goto LABEL_11;
  }
  v17 = a4;
  if ( (*(_DWORD *)(a2 + 1124) & 0x40000000) != 0 && (*((_DWORD *)Object + 29) & 0x400) == 0 && (*(_BYTE *)a4 & 2) == 0 )
  {
    goto LABEL_106;
  }
  SecureThread = 0;
LABEL_11:
  v36 = SecureThread;
  if ( SecureThread >= 0 )
  {
    if ( (*(_BYTE *)(a2 + 992) & 1) != 0 && (*v17 & 0x400) != 0 )
    {
      SecureThread = PspCreateSecureThread((__int64)Object, a8);
      v36 = SecureThread;
    }
    if ( SecureThread >= 0 )
    {
      KeStartThread((__int64)Object, Pool2, v38);
      if ( (v14 & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v16 + 56));
        v14 &= ~1u;
      }
      if ( (*(_DWORD *)(a2 + 1124) & 0x40000000) != 0 && (*a4 & 2) != 0 )
      {
        *((_DWORD *)Object + 345) |= 0x40u;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      v19 = (((*(_DWORD *)(a2 + 1124) >> 27) & 7) << 9) | *((_DWORD *)Object + 344) & 0xFFFFF1FF;
      *((_DWORD *)Object + 344) = v19;
      *((_DWORD *)Object + 344) = v19 ^ (*(_DWORD *)(a2 + 1120) ^ v19) & 0x7000;
      if ( ++*(_DWORD *)(a2 + 1520) > *(_DWORD *)(a2 + 2136) )
      {
        *(_DWORD *)(a2 + 2136) = *(_DWORD *)(a2 + 1520);
      }
      if ( *(_DWORD *)(a2 + 1520) == 1 )
      {
        v14 |= 2u;
      }
      else if ( *(_DWORD *)(a2 + 1520) == 2 && (*(_DWORD *)(a2 + 1120) & 0x8000) == 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a2 + 1120), 0xFu);
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 2144), 0);
      v20 = Object + 1336;
      v21 = *(_QWORD **)(a2 + 1512);
      if ( *v21 != a2 + 1504 )
      {
        __fastfail(3u);
      }
      *v20 = a2 + 1504;
      *((_QWORD *)Object + 168) = v21;
      *v21 = v20;
      *(_QWORD *)(a2 + 1512) = v20;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 2144), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 2144));
      }
      KeAbPostRelease(a2 + 2144);
      if ( *(_QWORD *)(a2 + 984) )
      {
        _interlockedbittestandset((volatile signed __int32 *)Object, 0x19u);
      }
      if ( *(_QWORD *)(a2 + 2896) )
      {
        _interlockedbittestandset((volatile signed __int32 *)Object, 0x1Du);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 1080), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 1080));
      }
      KeAbPostRelease(a2 + 1080);
      if ( (*a4 & 0x40) != 0 )
      {
        PspChangeProcessExecutionState((_KPROCESS *)a2);
      }
      ObReferenceObjectExWithTag((ULONG_PTR)Object, 2);
      *((_DWORD *)Object + 363) = 1;
      if ( (*a4 & 1) != 0 )
      {
        KeSuspendThread((__int64)Object);
        if ( (*((_DWORD *)Object + 344) & 1) != 0 )
        {
          KeForceResumeThread((__int64)Object);
        }
      }
      inserted = PspRecheckThreadOptionalXStateFeatures(a2, (unsigned __int64)Object);
      v37 = 0;
      if ( !*(_BYTE *)(a9 + 388) || (*a4 & 0x10) != 0 )
      {
        v23 = (struct _KPROCESS *)a2;
        v37 = 1;
      }
      else
      {
        v23 = Process;
      }
      if ( inserted < 0
        || (inserted = SeCreateAccessStateEx(
                         0LL,
                         v23,
                         (_QWORD *)a9,
                         (_QWORD *)(a9 + 160),
                         a5,
                         (_DWORD *)PsThreadType + 19),
            inserted < 0) )
      {
        ObfDereferenceObject(Object);
      }
      else
      {
        inserted = ObInsertObjectEx(Object, (struct _ACCESS_STATE *)a9, a5, 0, v37, 0LL, 0LL);
        if ( inserted >= 0 )
        {
          ObfDereferenceObject(Object);
          if ( v39 )
          {
            *v39 = v40;
          }
          if ( a11 )
          {
            *a11 = *(_OWORD *)(Object + 1224);
          }
        }
        if ( inserted < 0 )
        {
          SepDeleteAccessState(a9);
          SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(a9 + 32));
        }
      }
      v24 = (volatile signed __int64 *)(Object + 1360);
      if ( inserted < 0 )
      {
        if ( (_InterlockedExchangeAdd64(v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v24);
          v24 = (volatile signed __int64 *)(Object + 1360);
        }
        KeAbPostRelease((ULONG_PTR)v24);
        if ( (*a4 & 1) != 0 )
        {
          KeForceResumeThread((__int64)Object);
        }
        if ( a6 && *a6 )
        {
          PspDeleteUserStack((_KPROCESS *)a2, v34, a3, a6);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)Object + 344, 2u);
        if ( (_InterlockedExchangeAdd64(v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v24);
          v24 = (volatile signed __int64 *)(Object + 1360);
        }
        KeAbPostRelease((ULONG_PTR)v24);
      }
      v25 = 0;
      if ( (v14 & 2) != 0 )
      {
        if ( (PerfGlobalGroupMask[0] & 1) != 0 )
        {
          EtwTraceProcess((PEPROCESS)a2, 769);
        }
        if ( *(_QWORD *)(a2 + 2280) )
        {
          PoEnergyContextStart(a2);
        }
        if ( (*(_DWORD *)(a2 + 2172) & 1) == 0 || *(_QWORD *)(a2 + 2240) )
        {
          v25 = PspCallProcessNotifyRoutines((_EX_RUNDOWN_REF *)a2, a7, 1);
        }
      }
      if ( (PerfGlobalGroupMask[0] & 2) != 0 )
      {
        EtwTraceThread((__int64)Object, (__int64)a3, 1);
      }
      if ( (*(_DWORD *)(a2 + 2172) & 1) == 0 || *(_QWORD *)(a2 + 2240) )
      {
        PspCallThreadNotifyRoutines(Object, 1u, 0);
      }
      if ( inserted < 0 )
      {
        goto LABEL_66;
      }
      if ( v25 < 0 )
      {
        inserted = v25;
        v26 = a9;
      }
      else
      {
        v26 = a9;
        inserted = PspCreateObjectHandle(Object, a9, (struct _OBJECT_TYPE *)PsThreadType);
      }
      SepDeleteAccessState(v26);
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v26 + 32));
      if ( inserted >= 0 )
      {
        if ( a7 )
        {
          v27 = *(_QWORD *)(a7 + 376);
          if ( v27 )
          {
            inserted = PspAssignProcessToJobList(a2, v27, *(unsigned int *)(a7 + 388));
          }
        }
        if ( inserted >= 0 )
        {
          *a10 = *(_QWORD *)(v26 + 392);
LABEL_66:
          KeReadyThread((ULONG_PTR)Object);
          return (unsigned int)inserted;
        }
        if ( (*(_DWORD *)(v26 + 384) & 0x200) != 0
          || (v35 = 1, (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0) )
        {
          v35 = 0;
        }
        ObCloseHandle(*(HANDLE *)(v26 + 392), v35);
        if ( a6 && (*a6 & 1) != 0 )
        {
          KeRaiseUserException(inserted);
        }
      }
      if ( !_interlockedbittestandset((volatile signed __int32 *)Object + 344, 0) )
      {
        v14 |= 8u;
      }
      if ( (*((_DWORD *)Object + 29) & 0x400) != 0 )
      {
        if ( (*a4 & 1) != 0 )
        {
          KeForceResumeThread((__int64)Object);
        }
      }
      else
      {
        if ( v14 >= 8 )
        {
          *((_DWORD *)Object + 358) = inserted;
        }
        KeRequestTerminationThread((__int64)Object);
      }
      goto LABEL_66;
    }
  }
LABEL_89:
  if ( (v14 & 1) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v16 + 56));
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 1080), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 1080));
  }
  KeAbPostRelease(a2 + 1080);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)Object + 170, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Object + 170);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 1360));
  KeUninitThread((__int64)Object);
  if ( a6 )
  {
    if ( v40 )
    {
      MmDeleteTeb((_KPROCESS *)a2, v40);
    }
    if ( *a6 )
    {
      PspDeleteUserStack((_KPROCESS *)a2, v33, a3, a6);
    }
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  result = v36;
  if ( (*(_DWORD *)(a2 + 1124) & 0x40000008) != 0 )
  {
    return 3221225738LL;
  }
  return result;
}
