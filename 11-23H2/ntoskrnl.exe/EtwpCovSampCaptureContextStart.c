/*
 * XREFs of EtwpCovSampCaptureContextStart
 * Callers:
 *     EtwpCoverageSamplerStart
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampCaptureFreeLookasides
 *     EtwpCovSampLookasideControlInitialize
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampLookasideInitialize
 *     EtwpCovSampStackHashTableAlloc
 *     EtwpCovSampStrideSamplerInitialize
 *     ExAllocatePool2
 *     ExGenRandom
 *     ExSaAllocate
 *     InitializeSListHead
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeQueryMaximumProcessorCountEx
 *     KeSetBasePriorityThread
 *     memset
 *     ObCloseHandle
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 *     ZwSetInformationThread
 */

__int64 __fastcall EtwpCovSampCaptureContextStart(_DWORD *a1)
{
  PVOID *v1; // rsi
  PVOID *Pool2; // rax
  int SystemThread; // ebx
  __int64 **v5; // r13
  int v6; // edx
  PVOID v7; // rax
  __int64 *v8; // r14
  __int64 v9; // rax
  int v10; // ebx
  ULONG MaximumProcessorCount; // eax
  ULONG v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rdi
  bool v19; // zf
  __int64 *v20; // r15
  unsigned int v21; // ecx
  HANDLE Handle; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-1h]
  PVOID Object; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26; // [rsp+70h] [rbp+Fh]
  __int64 v27; // [rsp+78h] [rbp+17h]
  _DWORD ThreadInformation[4]; // [rsp+80h] [rbp+1Fh] BYREF

  v1 = (PVOID *)qword_140C31D28;
  Handle = 0LL;
  if ( !qword_140C31D28 )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x540uLL, 'VwtE');
    v1 = Pool2;
    if ( !Pool2 )
    {
      SystemThread = -1073741670;
      goto LABEL_31;
    }
    memset(Pool2, 0, 0x540uLL);
    v1[1] = (PVOID)-1LL;
    KeInitializeEvent((PRKEVENT)(v1 + 130), NotificationEvent, 0);
    KeInitializeDpc((PRKDPC)(v1 + 122), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureRebalanceDpc, v1);
    InitializeSListHead((PSLIST_HEADER)v1 + 67);
    KeInitializeEvent((PRKEVENT)v1 + 46, NotificationEvent, 0);
    KeInitializeDpc((PRKDPC)(v1 + 141), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureQueueDpc, v1);
    KeInitializeDpc((PRKDPC)(v1 + 149), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureCleanupDpc, v1);
    KeInitializeEvent((PRKEVENT)(v1 + 157), NotificationEvent, 0);
    *((_DWORD *)v1 + 323) = (*a1 >> 11) & 1;
    qword_140C31D28 = (__int64)v1;
  }
  v5 = (__int64 **)(v1 + 118);
  v1[121] = v1 + 120;
  v1[119] = v1 + 118;
  v1[118] = v1 + 118;
  v1[120] = v1 + 120;
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 80),
    (__int64)EtwpCovSampCaptureAllocateApc,
    (unsigned int)(3 * a1[9]) >> 2,
    a1[9]);
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 90),
    (__int64)EtwpCovSampCaptureAllocateCaptureBuffer,
    (unsigned int)(3 * a1[8]) >> 2,
    a1[8]);
  v6 = a1[19];
  if ( v6 )
  {
    EtwpCovSampStackHashTableAlloc(v1 + 165, v6);
    EtwpCovSampStackHashTableAlloc(v1 + 166, a1[19]);
    v7 = v1[165];
    if ( !v7 || !v1[166] )
    {
      SystemThread = -1073741670;
      v8 = (__int64 *)(v1 + 1);
      goto LABEL_12;
    }
    v1[164] = v7;
    v1[167] = (PVOID)(unsigned int)ExGenRandom(0);
  }
  v8 = (__int64 *)(v1 + 1);
  if ( v1[1] == (PVOID)-1LL )
  {
    v9 = ExSaAllocate(0x150u, 0);
    if ( v9 == -1 )
    {
      SystemThread = -1073741670;
      goto LABEL_12;
    }
    *v8 = v9;
  }
  if ( !*v1 )
  {
    SystemThread = PsCreateSystemThreadEx(
                     (__int64)&Handle,
                     0x1FFFFF,
                     0LL,
                     0LL,
                     0LL,
                     (__int64)EtwpCovSampCaptureWorkerThread,
                     (__int64)v1,
                     0LL,
                     0LL);
    if ( SystemThread >= 0 )
    {
      Object = 0LL;
      ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
      *v1 = Object;
      ThreadInformation[0] = 1;
      ThreadInformation[1] = 1;
      ThreadInformation[2] = 1;
      ZwSetInformationThread(Handle, ThreadIdealProcessorEx|ThreadIsIoPending, ThreadInformation, 0xCu);
      goto LABEL_19;
    }
LABEL_12:
    if ( *v8 != -1 )
    {
      EtwpCovSampCaptureFreeLookasides((_SLIST_HEADER *)v1);
    }
    goto LABEL_31;
  }
LABEL_19:
  v10 = *a1 & 0x200;
  KeSetBasePriorityThread((PKTHREAD)*v1, (v10 != 0) - 1);
  *((_DWORD *)v1 + 326) = v10 != 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v12 = MaximumProcessorCount;
  if ( MaximumProcessorCount )
  {
    v13 = 0LL;
    v27 = MaximumProcessorCount;
    v26 = 0LL;
    do
    {
      v14 = ((unsigned int)*v8 >> 13) & 0x3FFFF;
      _BitScanReverse(&v15, v14);
      v16 = *(_QWORD *)(v13 + ExSaPageArrays);
      v17 = ((unsigned __int64)*v8 >> 4) & 0x1FF;
      v24 = v15;
      v18 = *(_QWORD *)(*(_QWORD *)(v16 + 8LL * (v15 - 2)) + 8 * (v14 ^ (unsigned int)(1 << v15)) + 8);
      memset((void *)(v18 + 8 * (v17 + 1)), 0, 0x148uLL);
      *(_QWORD *)(v18 + 8 * v17) = 0LL;
      EtwpCovSampLookasideInitialize((__int64)v1, v18 + 8 * (v17 + 2), (_DWORD *)v1 + 160);
      EtwpCovSampLookasideInitialize((__int64)v1, v18 + 8 * (v17 + 10), (_DWORD *)v1 + 180);
      EtwpCovSampStrideSamplerInitialize(v18 + 8 * (v17 + 18), a1[10], a1[11]);
      EtwpCovSampStrideSamplerInitialize(v18 + 8 * (v17 + 23), a1[12], a1[13]);
      EtwpCovSampStrideSamplerInitialize(v18 + 8 * (v17 + 28), a1[14], a1[15]);
      EtwpCovSampStrideSamplerInitialize(v18 + 8 * (v17 + 33), a1[16], a1[17]);
      v13 = v26 + 8;
      v19 = v27-- == 1;
      v26 += 8LL;
    }
    while ( !v19 );
    v5 = (__int64 **)(v1 + 118);
  }
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 100),
    (__int64)EtwpCovSampCaptureAllocateSampleBuffer,
    (3 * a1[7] * v12) >> 2,
    a1[7] * v12);
  EtwpCovSampLookasideInitialize((__int64)v1, (__int64)(v1 + 110), (_DWORD *)v1 + 200);
  *((_DWORD *)v1 + 266) = SharedUserData.TickCount.LowPart;
  *((_DWORD *)v1 + 267) = SharedUserData.TickCount.LowPart;
  *((_DWORD *)v1 + 322) = 0;
  *((_DWORD *)v1 + 324) = a1[18];
  *((_DWORD *)v1 + 325) = a1[6];
  _InterlockedExchange((volatile __int32 *)v1 + 320, 1);
  v20 = *v5;
  *((_DWORD *)v1 + 321) = 0;
  while ( v20 != (__int64 *)v5 )
  {
    _InterlockedExchange((volatile __int32 *)v20 + 6, 1);
    *((_DWORD *)v20 + 7) = 0;
    while ( 1 )
    {
      v21 = *((_DWORD *)v20 + 9);
      if ( v21 >= *(_DWORD *)(v20[2] + 56) || v21 >= *((_DWORD *)v20 + 10) )
      {
        break;
      }
      SystemThread = EtwpCovSampLookasideGrow((__int64)v1, (__int64)(v20 - 2));
      if ( SystemThread < 0 )
      {
        goto LABEL_12;
      }
    }
    v20 = (__int64 *)*v20;
  }
  SystemThread = 0;
LABEL_31:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)SystemThread;
}
