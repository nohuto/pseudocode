/*
 * XREFs of VfHandlePoolAlloc
 * Callers:
 *     ExAllocateHeapPool
 *     IovAllocateMdl
 *     IovAllocateWorkItem
 *     VfSpIoSetCompletionRoutineEx_Exit
 *     ViIrpAllocateLockedPacket
 *     ViSpRtlReplaceStringBuffer
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolSanityChecks
 *     ExAllocatePoolWithTagPriority
 *     ExIsSpecialPoolAddress
 *     ExpPoolFlagsToPoolType
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     VerifierBugCheckIfAppropriate
 *     VfFaultsInjectPoolAllocationFailure
 *     VfFaultsIsSystemSufficientlyBooted
 *     VfFillAllocatedMemory
 *     VfTargetDriversGetVerifierData
 *     ViGrowPoolAllocation
 *     ViPostPoolAllocation
 *     ViPtLogStackTrace
 *     ViTargetIncrementCounter
 */

PVOID __fastcall VfHandlePoolAlloc(
        POOL_TYPE PoolType,
        __int64 Flags,
        ULONG_PTR BugCheckParameter3,
        ULONG Tag,
        EX_POOL_PRIORITY Priority,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount,
        __int64 a8)
{
  POOL_FLAGS v10; // rbx
  POOL_TYPE v11; // esi
  _SLIST_HEADER *VerifierData; // r15
  POOL_FLAGS v13; // rcx
  ULONG v14; // r8d
  SIZE_T v15; // rdx
  unsigned __int64 v17; // r14
  __int64 v18; // r12
  ULONG_PTR v19; // r13
  EX_POOL_PRIORITY v20; // r14d
  PSLIST_ENTRY v21; // rsi
  PVOID PoolWithTagPriority; // rax
  __int64 v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rcx
  unsigned int v26; // r15d
  __int64 v27; // r14
  char v28; // dl
  ULONG_PTR v29; // rax
  unsigned int v30; // edx
  __int128 *v31; // rax
  size_t v32; // rdi
  _BYTE v33[8]; // [rsp+30h] [rbp-30h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-28h]
  int v35; // [rsp+40h] [rbp-20h]
  unsigned int v36; // [rsp+44h] [rbp-1Ch]
  ULONG_PTR v37; // [rsp+48h] [rbp-18h]
  ULONG_PTR v38; // [rsp+50h] [rbp-10h]
  POOL_TYPE v39; // [rsp+A0h] [rbp+40h] BYREF
  char v40; // [rsp+A8h] [rbp+48h] BYREF
  ULONG Taga; // [rsp+B8h] [rbp+58h] BYREF

  Taga = Tag;
  v39 = PoolType;
  LODWORD(NumberOfBytes) = 0;
  v36 = 0;
  v10 = Flags;
  v11 = PoolType;
  VerifierData = 0LL;
  if ( Flags )
  {
    if ( (int)ExpPoolFlagsToPoolType(Flags, 0, (int *)&v39, v33, &v40) < 0 )
    {
      v14 = Tag;
      v15 = BugCheckParameter3;
LABEL_4:
      if ( ExtendedParameters )
      {
        return ExAllocatePool3(v13, v15, v14, ExtendedParameters, ExtendedParametersCount);
      }
      else
      {
        return ExAllocatePool2(v13, v15, v14);
      }
    }
    v11 = v39;
  }
  if ( KernelVerifier )
  {
    if ( (v11 & 0x80u) == 0 )
    {
      v11 |= 0x80u;
      v39 = v11;
      if ( v10 )
      {
        v10 |= 0x200uLL;
      }
    }
    else
    {
      LODWORD(NumberOfBytes) = 1;
      VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(a8);
      if ( !VerifierData )
      {
        v14 = Tag;
        v15 = BugCheckParameter3;
        if ( !v10 )
        {
          return ExAllocatePoolWithTagPriority(v11, BugCheckParameter3, Tag, Priority);
        }
        v13 = v10;
        goto LABEL_4;
      }
    }
  }
  v17 = a8;
  if ( (MmVerifierData & 1) != 0 )
  {
    ExAllocatePoolSanityChecks(v11, BugCheckParameter3, &Taga, a8);
  }
  v35 = 0;
  if ( !BugCheckParameter3 && (unsigned int)VfVerifyMode <= 1 )
  {
    v35 = 1;
    BugCheckParameter3 = 1LL;
  }
  v38 = BugCheckParameter3;
  v37 = BugCheckParameter3;
  _InterlockedIncrement(&dword_140C13930);
  v18 = v39;
  v19 = Taga;
  if ( (v39 & 2) != 0 )
  {
    if ( (MmVerifierData & 8) != 0 && (unsigned int)VfFaultsIsSystemSufficientlyBooted() )
    {
      VerifierBugCheckIfAppropriate(0xC2u, 0x9AuLL, v18 & 0xFFFFFFFFFFFFFF7FuLL, BugCheckParameter3, v19);
    }
  }
  else if ( (MmVerifierData & 4) != 0 )
  {
    if ( !(_DWORD)NumberOfBytes )
    {
      LODWORD(NumberOfBytes) = 1;
      VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(v17);
    }
    if ( VerifierData && (unsigned int)VfFaultsInjectPoolAllocationFailure(v19 & 0x7FFFFFFF) )
    {
      ViPtLogStackTrace(0LL, v19, BugCheckParameter3, 0);
LABEL_28:
      if ( (v18 & 0x10) != 0 )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      return 0LL;
    }
  }
  v20 = Priority;
  if ( (VfRuleClasses & 1) != 0 || DifpSpecialPoolEnabled )
  {
    if ( (Priority & 9) == 0 )
    {
      if ( MmSpecialPoolCatchOverruns == 1 )
      {
        v20 = Priority | 8;
      }
      else
      {
        v20 = Priority | 9;
      }
    }
    if ( v10 )
    {
      v10 |= 0x100000000uLL;
    }
  }
  v21 = 0LL;
  if ( (VfRuleClasses & 8) != 0
    && !_bittest(&VfOptionFlags, 0xCu)
    && (v18 & 0x20) == 0
    && (_DWORD)v19 != 1850304854
    && (_DWORD)v19 != 1316118851 )
  {
    if ( !(_DWORD)NumberOfBytes )
    {
      VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(a8);
    }
    if ( VerifierData && (NumberOfBytes = BugCheckParameter3 + 8, BugCheckParameter3 + 8 >= BugCheckParameter3) )
    {
      v21 = RtlpInterlockedPopEntrySList(VerifierData + 5);
      if ( v21 || (v21 = ViGrowPoolAllocation(VerifierData)) != 0LL )
      {
        BugCheckParameter3 = NumberOfBytes;
        LODWORD(v18) = v18 | 0x40;
        v39 = (int)v18;
        if ( !v10 )
        {
LABEL_55:
          PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)v18, BugCheckParameter3, v19, v20);
          goto LABEL_59;
        }
        v10 |= 0x400uLL;
      }
    }
    else
    {
      ++dword_140C1395C;
    }
  }
  if ( !v10 )
  {
    goto LABEL_55;
  }
  if ( ExtendedParameters )
  {
    PoolWithTagPriority = ExAllocatePool3(v10, BugCheckParameter3, v19, ExtendedParameters, ExtendedParametersCount);
  }
  else
  {
    PoolWithTagPriority = ExAllocatePool2(v10, BugCheckParameter3, v19);
  }
LABEL_59:
  v23 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    ++dword_140C13948;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a8, 176LL);
    }
    if ( v21 )
    {
      RtlpInterlockedPushEntrySList(VerifierData + 5, v21);
    }
    goto LABEL_28;
  }
  v24 = a8;
  if ( v35 && (VfRuleClasses & 8) != 0 )
  {
    v25 = 3LL * (((unsigned __int8)_InterlockedExchangeAdd(&ViBugcheckWorkaroundLogIndex, 1u) + 1) & 0xF);
    *((_DWORD *)&ViBugcheckWorkaroundLog + 2 * v25) = 1;
    *((_QWORD *)&ViBugcheckWorkaroundLog + v25 + 1) = v24;
    *((_QWORD *)&ViBugcheckWorkaroundLog + v25 + 2) = PoolWithTagPriority;
  }
  v26 = 0;
  _InterlockedIncrement(&dword_140C13934);
  if ( (unsigned int)ExIsSpecialPoolAddress((ULONG_PTR)PoolWithTagPriority) == 1 )
  {
    v26 = 1;
LABEL_71:
    _InterlockedIncrement(&dword_140C13938);
    goto LABEL_72;
  }
  if ( BugCheckParameter3 > 0xFE0 )
  {
    goto LABEL_71;
  }
LABEL_72:
  v27 = Taga;
  if ( v21 )
  {
    v28 = v39;
    *((_QWORD *)&v21->Next + 1) = v24;
    v21->Next = (_SLIST_ENTRY *)(v23 | v26);
    v29 = v38;
    if ( !v26 )
    {
      v29 = BugCheckParameter3;
    }
    *((_QWORD *)&v21[1].Next + 1) = v27;
    v21[1].Next = (_SLIST_ENTRY *)v29;
    ViPostPoolAllocation((unsigned __int64 *)v21, v28);
  }
  if ( (VfRuleClasses & 8) != 0 )
  {
    if ( (unsigned int)(DifpPoolTagsSize - 1) <= 9 )
    {
      v30 = v36;
      v31 = &DifpPoolTags;
      while ( *(_DWORD *)v31 != (_DWORD)v27 )
      {
        ++v30;
        v31 = (__int128 *)((char *)v31 + 4);
        if ( v30 >= DifpPoolTagsSize )
        {
          v32 = v37;
          goto LABEL_83;
        }
      }
    }
    v32 = v37;
    ViPtLogStackTrace(v23, v27, v37, 0);
LABEL_83:
    if ( v21 && !v26 && (v39 & 0x400) == 0 )
    {
      VfFillAllocatedMemory((void *)v23, v32);
    }
  }
  return (PVOID)v23;
}
