/*
 * XREFs of ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 * Callers:
 *     ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSetPriorityVaRanges
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStPrioritizeRegionsStore(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  __int64 *v3; // r15
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // r12d
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v9; // rsi
  __int64 v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // r13d
  char *v13; // r14
  struct _KTHREAD *v14; // rax
  char *v15; // rcx
  __int64 v16; // r15
  char *v17; // r12
  char *v18; // rax
  unsigned __int64 *v19; // rdx
  unsigned __int64 v20; // rcx
  char *v21; // r10
  char *v22; // r9
  unsigned int v23; // edx
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned int v29; // r8d
  struct _KTHREAD *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  struct _KTHREAD *v33; // rax
  int MemoryInformationLength; // [rsp+20h] [rbp-E0h]
  unsigned int v36; // [rsp+30h] [rbp-D0h]
  unsigned int v37; // [rsp+34h] [rbp-CCh]
  unsigned int v38; // [rsp+38h] [rbp-C8h]
  _OWORD v40[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v41[32]; // [rsp+80h] [rbp-80h] BYREF
  char MemoryInformation[8]; // [rsp+280h] [rbp+180h] BYREF
  char v43; // [rsp+288h] [rbp+188h] BYREF

  v2 = (*(_BYTE *)(a1 + 6021) & 4) == 0;
  memset(v40, 0, sizeof(v40));
  v3 = a2;
  if ( v2 )
  {
    return (unsigned int)-1073741637;
  }
  v6 = *(_DWORD *)(a1 + 1952);
  v5 = 0;
  v37 = v6;
  if ( !v6 )
  {
    return v5;
  }
  v7 = *(_DWORD *)(a1 + 6208) >> 12;
  v36 = v7;
  KiStackAttachProcess(*(_KPROCESS **)(a1 + 6584), 0, (__int64)v40);
  CurrentThread = KeGetCurrentThread();
  v9 = (volatile signed __int64 *)(a1 + 6024);
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 6024), 0);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 6596), 1u);
  v11 = 0;
  v12 = 0;
  if ( !*(_DWORD *)(a1 + 6212) )
  {
    goto LABEL_45;
  }
  do
  {
    if ( v11 >= v6 )
    {
      break;
    }
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 6216) + 8LL * v12) & 0x7FFFFFFFFFFF0000LL) == 0
      || *(_BYTE *)(a1 + 856)
      || *(unsigned __int16 *)(*(_QWORD *)(a1 + 1112) + 2LL * v12) >> 13 != 6 )
    {
      goto LABEL_44;
    }
    v38 = v11 + 1;
    v13 = (char *)SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v12, 0, v10, 0);
    if ( (unsigned __int64)v13 <= 3 )
    {
      goto LABEL_43;
    }
    if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(a1 + 6024));
    }
    KeAbPostRelease(a1 + 6024);
    v14 = KeGetCurrentThread();
    v2 = v14->SpecialApcDisable++ == -1;
    if ( v2 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( !*v3 )
    {
      *((_QWORD *)&v41[0] + 1) = *(unsigned int *)(a1 + 6208);
      *(_QWORD *)&v41[0] = v13;
      MmSetPriorityVaRanges(1uLL, v41, 5u);
      goto LABEL_42;
    }
    v15 = v13;
    v16 = v7 << 12;
    v17 = &v13[v16];
    v18 = MemoryInformation;
    if ( v13 < &v13[v16] )
    {
      do
      {
        *(_QWORD *)v18 = v15;
        v15 += 4096;
        v18 += 16;
      }
      while ( v15 < v17 );
    }
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v13,
           (MEMORY_INFORMATION_CLASS)4,
           MemoryInformation,
           16LL * v36,
           0LL) >= 0
      || v13 >= v17 )
    {
      v22 = MemoryInformation;
      v21 = v13;
      v23 = 0;
      if ( v13 < v17 )
      {
        goto LABEL_25;
      }
      v3 = a2;
      goto LABEL_41;
    }
    v19 = (unsigned __int64 *)&v43;
    v20 = ((unsigned __int64)(v16 - 1) >> 12) + 1;
    do
    {
      *v19 = *v19 & 0xFFFFFFFFF8FFFFFEuLL | 0x6000001;
      v19 += 2;
      --v20;
    }
    while ( v20 );
    v21 = v13;
    v22 = MemoryInformation;
    v23 = 0;
    do
    {
LABEL_25:
      if ( (*((_QWORD *)v22 + 1) & 1) != 0 || (*((_QWORD *)v22 + 1) & 0xC00000LL) == 0x400000 )
      {
        v3 = a2;
        v24 = *((_QWORD *)v22 + 1) & 0x7000000LL;
        if ( v24 == 100663296 )
        {
          if ( !*a2 )
          {
            v29 = 5;
            *((_QWORD *)&v41[0] + 1) = *(unsigned int *)(a1 + 6208);
            v28 = 1LL;
            *(_QWORD *)&v41[0] = v13;
            goto LABEL_39;
          }
          v25 = *a2 - 1;
          goto LABEL_30;
        }
        if ( v24 < 0x6000000 )
        {
          v26 = *a2;
          if ( *a2 )
          {
            v27 = v23++;
            *(_QWORD *)&v41[v27] = *(_QWORD *)v22;
            v25 = v26 - 1;
            *((_QWORD *)&v41[v27] + 1) = 4096LL;
LABEL_30:
            *a2 = v25;
          }
        }
      }
      else
      {
        v3 = a2;
      }
      v21 += 4096;
      v22 += 16;
    }
    while ( v21 < v17 );
    if ( !v23 )
    {
      goto LABEL_41;
    }
    v28 = v23;
    v29 = 6;
LABEL_39:
    MmSetPriorityVaRanges(v28, v41, v29);
LABEL_41:
    v7 = v36;
LABEL_42:
    v30 = KeGetCurrentThread();
    --v30->SpecialApcDisable;
    ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 6024), 0);
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, v12, v31, v32, MemoryInformationLength, 0);
LABEL_43:
    v11 = v38;
    v6 = v37;
LABEL_44:
    ++v12;
  }
  while ( v12 < *(_DWORD *)(a1 + 6212) );
LABEL_45:
  if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a1 + 6024));
  }
  KeAbPostRelease(a1 + 6024);
  v33 = KeGetCurrentThread();
  v2 = v33->SpecialApcDisable++ == -1;
  if ( v2 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v33->ApcState.ApcListHead[0].Flink != &v33->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 6596), 0xFFFFFFFF);
  KiUnstackDetachProcess((__int64 *)v40, 0);
  return v5;
}
