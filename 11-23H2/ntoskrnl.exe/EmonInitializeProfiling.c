/*
 * XREFs of EmonInitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EmonFreeCounter
 *     EmonInitializePebs
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAddProcessorAffinityEx
 */

__int64 EmonInitializeProfiling()
{
  unsigned int Number; // ebp
  unsigned int v6; // r9d
  unsigned int v7; // r14d
  int v8; // r15d
  __int64 v9; // rdi
  unsigned __int8 *v10; // rbx
  char v11; // si
  __int64 result; // rax
  unsigned int v13; // r9d
  unsigned int i; // ebx
  unsigned int v15; // r11d
  unsigned __int64 v16; // rbx
  int v17; // r11d
  unsigned int v18; // r10d
  int v19; // edx
  int MaximumRegisteredProcessorCount; // ebx
  __int64 Memory; // rax
  __int64 v22; // rbx
  __int64 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx
  char v28; // r10
  char v29; // r9
  __int64 v30; // rdx

  Number = KeGetPcr()->Prcb.Number;
  _RAX = 10LL;
  __asm { cpuid }
  v6 = _RDX;
  v7 = BYTE3(_RAX);
  v8 = _RBX;
  if ( !Number )
  {
    v19 = 0;
    EmonNumberFixedCounters = 0;
    EmonCounterResolution = BYTE2(_RAX);
    EmonPebsAvailable = 0;
    EmonVersion = (unsigned __int8)_RAX;
    EmonNumberArchCounters = BYTE1(_RAX);
    if ( (unsigned __int8)_RAX >= 2u )
    {
      v19 = v6 & 0xF;
      EmonFixedCounterResolution = (unsigned __int8)(v6 >> 5);
      EmonNumberFixedCounters = v19;
    }
    EmonNumberCounters = BYTE1(_RAX) + v19;
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
    HalpCounterStatus = HalpMmAllocateMemory(8 * EmonNumberCounters * MaximumRegisteredProcessorCount);
    EmonCounterStatus = HalpMmAllocateMemory(4 * EmonNumberCounters * MaximumRegisteredProcessorCount);
    Memory = HalpMmAllocateMemory(40 * EmonNumberCounters * MaximumRegisteredProcessorCount);
    v22 = (unsigned int)(EmonNumberCounters * MaximumRegisteredProcessorCount);
    EmonCoreCounterStatus = Memory;
    if ( (_DWORD)v22 )
    {
      v23 = (__int64 *)HalpCounterStatus;
      v24 = EmonCounterStatus;
      do
      {
        *v23++ = Memory;
        *(_QWORD *)(Memory + 16) = v24;
        Memory += 40LL;
        v24 += 4LL;
        --v22;
      }
      while ( v22 );
    }
    HalpProfileSourceDescriptorListLock = 0LL;
    EmonReservedResourcesLock = 0LL;
    HalpNumberOfCounters = EmonNumberCounters;
    HalpNumberOfGpCounters = EmonNumberArchCounters;
    HalpNumberOfFixedCounters = EmonNumberFixedCounters;
    HalpProfileIntervalLimits = (__int64)EmonProfileIntervalLimits;
    qword_140C604F8 = (__int64)&EmonReservedResourcesList;
    EmonReservedResourcesList = (__int64)&EmonReservedResourcesList;
    qword_140C631E8 = &HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
    if ( HalpCounterStatus && EmonCounterStatus )
    {
      v25 = 0LL;
      do
      {
        if ( !*((_BYTE *)&EmonProfileSourceDescriptorTable + 320 * v25 + 29) )
        {
          v26 = (_QWORD *)((char *)&EmonProfileSourceDescriptorTable + 320 * v25 + 8);
          v27 = qword_140C631E8;
          if ( *(__int64 **)qword_140C631E8 != &HalpProfileSourceDescriptorListHead )
          {
            __fastfail(3u);
          }
          ++HalpProfileSourceDescriptorCount;
          *v26 = &HalpProfileSourceDescriptorListHead;
          v26[1] = v27;
          *v27 = v26;
          qword_140C631E8 = (char *)&EmonProfileSourceDescriptorTable + 320 * v25 + 8;
        }
        v25 = (unsigned int)(v25 + 1);
      }
      while ( (unsigned int)v25 < 0x12 );
    }
  }
  v9 = 0LL;
  v10 = (unsigned __int8 *)&unk_140C04D24;
  v11 = 32;
  do
  {
    result = *v10;
    if ( v10[8] )
    {
      if ( (unsigned int)result < EmonNumberFixedCounters )
      {
        goto LABEL_7;
      }
    }
    else if ( (_BYTE)result != 0xFF && (unsigned int)result < v7 && !_bittest(&v8, result)
           || *((_DWORD *)v10 - 77) == 32 && HalpLbrIsInitialized )
    {
LABEL_7:
      result = KeAddProcessorAffinityEx((unsigned __int16 *)&unk_140C04C10 + 160 * v9, Number);
    }
    v9 = (unsigned int)(v9 + 1);
    v10 += 320;
  }
  while ( (unsigned int)v9 < 0x12 );
  v13 = EmonNumberArchCounters;
  for ( i = 0; i < v13; ++i )
  {
    __writemsr(i + 390, 0LL);
    result = EmonFreeCounter(i);
  }
  if ( EmonNumberFixedCounters )
  {
    __writemsr(0x38Du, 0LL);
    v15 = 0;
    v16 = __readmsr(0x38Fu);
    do
    {
      v16 &= ~(1LL << v11);
      EmonFreeCounter(v13 + v15);
      v15 = v17 + 1;
      ++v11;
    }
    while ( v15 < v18 );
    result = v16;
    __writemsr(0x38Fu, v16);
  }
  if ( !Number )
  {
    EmonInitializePebs();
    result = (1LL << v29) - 1;
    v30 = result | (((1LL << v28) - 1) << 32);
    EmonOverflowMask = v30;
    if ( EmonPebsAvailable )
    {
      result = 0x4000000000000000LL;
      EmonOverflowMask = v30 | 0x4000000000000000LL;
    }
  }
  if ( (unsigned int)EmonVersion >= 2 )
  {
    result = EmonOverflowMask;
    __writemsr(0x390u, EmonOverflowMask);
  }
  return result;
}
