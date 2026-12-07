/*
 * XREFs of HalpInterruptEnableNmi
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpInterruptInitSystem
 *     HalpPostSleepMP
 * Callees:
 *     __security_check_cookie
 *     HalpAcquireHighLevelLock
 *     HalpHvMapIoApicDeviceInterrupt
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindLines
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineState
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIommuUpdateRemappingTableEntry
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 HalpInterruptEnableNmi()
{
  unsigned __int8 v0; // al
  struct _KPRCB *CurrentPrcb; // r15
  ULONG_PTR v2; // rsi
  unsigned __int64 v3; // r12
  unsigned int v4; // r8d
  unsigned int v5; // ecx
  __int64 i; // rdi
  char v7; // dl
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  __int64 Number; // rcx
  __int64 v17; // rax
  ULONG_PTR *Lines; // rax
  __int64 v19; // rcx
  ULONG_PTR *v20; // r14
  int v21; // eax
  int v22; // eax
  int v23; // ebx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v25; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  bool v28; // zf
  unsigned int v30; // [rsp+40h] [rbp-61h]
  __int64 v31; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-51h] BYREF
  __int128 v33; // [rsp+58h] [rbp-49h] BYREF
  __int128 v34; // [rsp+68h] [rbp-39h] BYREF
  __int128 v35; // [rsp+78h] [rbp-29h]
  __int64 v36; // [rsp+88h] [rbp-19h]
  __int128 v37; // [rsp+90h] [rbp-11h] BYREF
  __int128 *v38; // [rsp+A0h] [rbp-1h]
  __int128 v39; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v40; // [rsp+B8h] [rbp+17h] BYREF

  v37 = 0LL;
  LODWORD(v38) = 0;
  v40 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v32 = 0;
  v35 = 0LL;
  v39 = 0LL;
  v0 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 0LL;
  v3 = v0;
  v4 = HalpInterruptProcessorCount;
  v5 = 0;
  if ( (_DWORD)HalpInterruptProcessorCount )
  {
    while ( 1 )
    {
      v2 = HalpInterruptProcessorState + ((unsigned __int64)v5 << 6);
      if ( *(_WORD *)(v2 + 16) == CurrentPrcb->Group && *(_BYTE *)(v2 + 18) == CurrentPrcb->GroupIndex )
      {
        break;
      }
      if ( ++v5 >= (unsigned int)HalpInterruptProcessorCount )
      {
        goto LABEL_7;
      }
    }
    v4 = v5;
  }
LABEL_7:
  if ( v4 == (_DWORD)HalpInterruptProcessorCount )
  {
    KeBugCheckEx(
      0x5Cu,
      0x104uLL,
      CurrentPrcb->GroupIndex | ((unsigned __int64)CurrentPrcb->Group << 8),
      (unsigned int)HalpInterruptProcessorCount,
      0LL);
  }
  for ( i = HalpInterruptNmiSources; i; i = *(_QWORD *)i )
  {
    v7 = 0;
    if ( *(_BYTE *)(i + 8) )
    {
      if ( !*(_BYTE *)(v2 + 13) )
      {
        continue;
      }
      v8 = *(_DWORD *)(i + 12);
      if ( v8 != -1 && v8 != *(_DWORD *)(v2 + 4) )
      {
        continue;
      }
      v7 = 1;
    }
    else if ( CurrentPrcb->Number )
    {
      continue;
    }
    v33 = 0LL;
    v36 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v39 = 0LL;
    v9 = *(_DWORD *)(i + 16);
    v10 = v9 & 0xC;
    if ( *(_BYTE *)(i + 8) )
    {
      v11 = DWORD2(v33);
      v12 = 0;
      if ( v10 != 12 )
      {
        v11 = 1;
      }
      DWORD2(v33) = v11;
      LOBYTE(v12) = (*(_BYTE *)(i + 16) & 3) == 3;
      v13 = v12 + 1;
    }
    else
    {
      if ( v10 == 4 || (v9 & 0xC) == 0 )
      {
        DWORD2(v33) = 1;
      }
      if ( (*(_DWORD *)(i + 16) & 3) == 0 || (v13 = 2, (*(_DWORD *)(i + 16) & 3) == 1) )
      {
        v13 = 1;
      }
    }
    *(_QWORD *)&v34 = 0x2FFFFFFFFLL;
    LODWORD(v33) = v13;
    LODWORD(v39) = v39 & 0x80000000 | 0x40000002;
    v38 = &v39;
    v37 = 0uLL;
    HIDWORD(v33) = 16;
    if ( v7 )
    {
      LODWORD(v37) = 5;
      v14 = *(_DWORD *)(HalpInterruptController + 256);
      HIDWORD(v31) = *(_DWORD *)(i + 20);
      LODWORD(v31) = v14;
    }
    else
    {
      v15 = HalpInterruptGsiToLine(*(_DWORD *)(i + 20), &v31);
      if ( v15 < 0 )
      {
        HalpInterruptSetProblemEx(0LL, 18, v15, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x5D6u);
        continue;
      }
      if ( HalpInterruptPhysicalModeOnly )
      {
        LODWORD(v37) = 3;
      }
      else
      {
        v40 = 0LL;
        Number = CurrentPrcb->Number;
        LODWORD(v37) = 1;
        v17 = 0LL;
        _bittestandset64(&v17, KiProcessorIndexToNumberMappingTable[Number] & 0x3F);
        *(_QWORD *)&v40 = v17;
        *((_QWORD *)&v37 + 1) = &v40;
      }
      Lines = HalpInterruptFindLines((int *)&v31, (__int64)&v32);
      if ( !Lines )
      {
        HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x5EDu);
        goto LABEL_50;
      }
      if ( !*(_BYTE *)(Lines[6] + 16LL * v32 + 12) )
      {
        v20 = HalpInterruptLookupController(v31);
        if ( !v20 )
        {
          HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x5FDu);
          goto LABEL_50;
        }
        v21 = HalpInterruptDestinationToTarget(v19, (__int64)&v37, (__int64)&v34 + 8);
        if ( v21 < 0 )
        {
          HalpInterruptSetProblemEx(
            (__int64)v20,
            19,
            v21,
            (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
            0x612u);
LABEL_50:
          v23 = -1073741275;
          goto LABEL_52;
        }
        if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && KeGetCurrentPrcb()->CpuVendor != 1 )
        {
          HalpIommuUpdateRemappingTableEntry(0, v39 & 0x3FFFFFFF, (__int64)&v33);
          DWORD2(v34) = 7;
          LODWORD(v35) = v39 & 0x3FFFFFFF;
        }
        if ( qword_140C62588 )
        {
          v22 = HalpHvMapIoApicDeviceInterrupt(*((_DWORD *)v20 + 64), (__int64)&v33, 0LL);
          v23 = v22;
          if ( v22 < 0 )
          {
            HalpInterruptSetProblemEx(
              (__int64)v20,
              31,
              v22,
              (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
              0x645u);
            goto LABEL_52;
          }
        }
        HIDWORD(v33) &= ~0x10u;
        v23 = HalpInterruptSetRemappedLineStateInternal((__int64)v20, (int *)&v31, (__int64)&v33);
        if ( v23 < 0 )
        {
          goto LABEL_52;
        }
        v13 = v33;
      }
    }
    v23 = HalpInterruptSetLineState(&v31, 0, 15, SDWORD2(v33), v13, (__int64)&v37, (__int64)&v34, v30);
    if ( v23 < 0 )
    {
      goto LABEL_52;
    }
  }
  v23 = 0;
LABEL_52:
  KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v3 <= 0xFu
      && CurrentIrql >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      SchedulerAssist = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v28 = (v27 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v27;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v25);
      }
    }
  }
  __writecr8(v3);
  return (unsigned int)v23;
}
