/*
 * XREFs of EtwpInitializeSiloState
 * Callers:
 *     EtwInitializeSiloState
 *     EtwpInitialize
 * Callees:
 *     EtwpInitializeAutoLoggers
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQuerySiloRegistrySettings
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExReleasePushLockEx
 *     ExSubscribeWnfStateChange
 *     KeLeaveCriticalRegionThread
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryPerformanceCounter
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 */

__int64 __fastcall EtwpInitializeSiloState(PESILO Silo, __int64 a2)
{
  __int64 v4; // rdi
  PESILO v5; // rcx
  unsigned int v6; // ebx
  BOOLEAN IsHostSilo; // si
  _QWORD *v8; // rax
  _EJOB *v9; // rbp
  struct _KTHREAD *CurrentThread; // rax
  _WORD *v11; // r10
  __int64 v12; // r8
  unsigned int i; // r9d
  ULONG MaximumProcessorCount; // r14d
  char *Pool2; // rax
  __int64 v17; // r9
  char *v18; // rcx
  __int64 v19; // r8
  char *v20; // rcx
  char *v21; // rdx

  v4 = *((_QWORD *)PsGetServerSiloGlobals((__int64)Silo) + 108);
  v6 = 0;
  IsHostSilo = PsIsHostSilo(v5);
  if ( !IsHostSilo )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    Pool2 = (char *)ExAllocatePool2(
                      POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                      MaximumProcessorCount * (24 * *(_DWORD *)(v4 + 16) + 64),
                      'awtE');
    *(_QWORD *)(v4 + 4144) = Pool2;
    if ( Pool2 )
    {
      v17 = MaximumProcessorCount;
      v18 = &Pool2[64 * (unsigned __int64)MaximumProcessorCount];
      if ( MaximumProcessorCount )
      {
        v19 = 0LL;
        do
        {
          *(_QWORD *)(v19 + *(_QWORD *)(v4 + 4144)) = v18;
          v19 += 64LL;
          v20 = &v18[8 * *(unsigned int *)(v4 + 16)];
          *(_QWORD *)(*(_QWORD *)(v4 + 4144) + v19 - 56) = v20;
          v21 = &v20[8 * *(unsigned int *)(v4 + 16)];
          *(_QWORD *)(*(_QWORD *)(v4 + 4144) + v19 - 48) = v21;
          v18 = &v21[8 * *(unsigned int *)(v4 + 16)];
          --v17;
        }
        while ( v17 );
      }
      goto LABEL_4;
    }
    return (unsigned int)-1073741801;
  }
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'WwtE');
  *(_QWORD *)(v4 + 4168) = v8;
  if ( !v8 )
  {
    return (unsigned int)-1073741801;
  }
  v8[3] = 0LL;
  v8[2] = EtwpUnsubscribeContainerStateWnf;
  *v8 = 0LL;
  *(_DWORD *)(v4 + 4160) = 0;
  ExSubscribeWnfStateChange(
    (_QWORD *)(v4 + 4152),
    &WNF_CONT_CONTAINER_STATE,
    1,
    0,
    (__int64)EtwpContainerStateWnfCallback,
    0LL);
LABEL_4:
  v9 = PsAttachSiloToCurrentThread(Silo);
  EtwpQuerySiloRegistrySettings(v4);
  EtwpQueryPartitionRegistryInformation(
    (GUID *)(v4 + 4176),
    (PVOID *)(v4 + 4216),
    (_WORD *)(v4 + 4224),
    (_DWORD *)(v4 + 4228),
    (_QWORD *)(v4 + 4208),
    (GUID *)(v4 + 4192));
  if ( IsHostSilo )
  {
    qword_140D81788 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  EtwpInitializeAutoLoggers(a2);
  if ( IsHostSilo )
  {
    qword_140D81790 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  PsDetachSiloFromCurrentThread(v9);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 432), 0);
  v11 = (_WORD *)(v4 + 4048);
  *(_QWORD *)(v4 + 440) = KeGetCurrentThread();
  v12 = v4 + 156;
  for ( i = 0; i < 8; ++i )
  {
    if ( *v11 )
    {
      *(_WORD *)(v12 + 2) = *v11;
      *(_DWORD *)(v12 - 4) = 1;
      *(_BYTE *)v12 = -1;
      *(_QWORD *)(v12 + 12) = -1LL;
      *(_QWORD *)(v12 + 20) = 0LL;
      *(_DWORD *)(v12 + 4) = 64;
      *(_BYTE *)(v4 + 4064) |= 1 << i;
    }
    ++v11;
    v12 += 32LL;
  }
  *(_QWORD *)(v4 + 440) = 0LL;
  ExReleasePushLockEx((_QWORD *)(v4 + 432), 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  *(_QWORD *)(v4 + 4096) = 0LL;
  *(_QWORD *)(v4 + 4080) = 0LL;
  *(_QWORD *)(v4 + 4088) = 0LL;
  return v6;
}
