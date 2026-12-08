/*
 * XREFs of RtlpEnterCriticalSectionContended
 * Callers:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     RtlEnterCriticalSection
 * Callees:
 *     RtlpInitializeStaticCriticalSection
 *     RtlpWaitOnCriticalSection
 */

__int64 __fastcall RtlpEnterCriticalSectionContended(_RTL_CRITICAL_SECTION *a1)
{
  unsigned __int64 v2; // rdi
  char v3; // si
  char v4; // bp
  signed __int32 LockCount; // eax
  int *p_LockCount; // r12
  int v7; // r15d
  char v8; // r10
  unsigned __int64 v9; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int i; // ecx
  signed __int32 v14; // eax
  unsigned int v15; // ebx
  __int64 result; // rax
  char v17; // r11
  int v18; // edx
  signed __int32 v19; // ecx
  int v20; // r9d
  unsigned __int64 v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // r9d
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // rbp
  signed __int32 v26; // eax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  char v29; // [rsp+80h] [rbp+8h]
  bool v30; // [rsp+88h] [rbp+10h]

  if ( (a1->SpinCount & 0x4000000) != 0
    && a1->DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL
    && !a1->DebugInfo->ProcessLocksList.Flink )
  {
    RtlpInitializeStaticCriticalSection(a1);
  }
  v2 = 0LL;
  v30 = 0;
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v2 = a1->SpinCount & 0xFFFFFF;
    v30 = (a1->SpinCount & 0x2000000) != 0;
  }
  v3 = 0;
  v4 = 0;
  v29 = 0;
LABEL_5:
  LockCount = a1->LockCount;
  p_LockCount = &a1->LockCount;
  v7 = 3;
  if ( !v4 )
  {
    v7 = 1;
  }
  v8 = v3;
  v9 = v2;
  if ( (LockCount & 1) != 0 )
  {
    v29 = v4;
    v10 = 0;
    if ( LockCount == _InterlockedCompareExchange(p_LockCount, LockCount ^ v7, LockCount) )
    {
      goto LABEL_19;
    }
  }
  else
  {
    v10 = 0;
  }
  v11 = 10 * v2;
  if ( SharedUserData.UnparkedProcessorCount <= 1u )
  {
    goto LABEL_27;
  }
  if ( a1 != (_RTL_CRITICAL_SECTION *)-8LL && SharedUserData.ProcessorFeatures[35] )
  {
    v24 = __rdtsc();
    v25 = v24 + v11;
    while ( 1 )
    {
      v8 = v3;
      __asm { monitorx rax, rcx, rdx }
      v9 = v2;
      if ( (*p_LockCount & 1) != 0 )
      {
        v26 = *p_LockCount;
        if ( v26 == _InterlockedCompareExchange(p_LockCount, v26 ^ v7, v26) )
        {
          goto LABEL_19;
        }
      }
      v27 = v24;
      v28 = __rdtsc();
      v24 = v28;
      if ( v28 <= v27 || v28 >= v25 )
      {
        break;
      }
      __asm { mwaitx  rax, rcx, rbx }
    }
    v4 = v29;
    while ( 1 )
    {
LABEL_27:
      v17 = 0;
      _m_prefetchw(p_LockCount);
      v18 = *p_LockCount;
      if ( v29 )
      {
        if ( (v18 & 2) != 0 )
        {
          v4 = v29;
          goto LABEL_35;
        }
        v29 = v4;
        if ( (v18 & 1) != 0 )
        {
          v17 = 1;
          v19 = v18 ^ 3;
        }
        else
        {
          v19 = v18 - 2;
          v29 = v4;
        }
      }
      else if ( (v18 & 1) != 0 )
      {
        v4 = 0;
        v19 = v18 ^ 1;
        v17 = 1;
      }
      else
      {
        v19 = v18 - 4;
        v29 = v4;
        if ( (((_BYTE)v18 - 4) & 2) != 0 )
        {
          v29 = v4;
        }
        else
        {
          v19 = v18 - 6;
        }
      }
      if ( v19 == v18 )
      {
        goto LABEL_36;
      }
      v8 = v3;
      v9 = v2;
      if ( v18 == _InterlockedCompareExchange(p_LockCount, v19, v18) )
      {
        if ( v17 )
        {
          goto LABEL_19;
        }
        v4 = 1;
        v18 = v19;
LABEL_35:
        v29 = v4;
LABEL_36:
        RtlpWaitOnCriticalSection((unsigned __int64)a1, v18);
        v3 = 1;
        if ( v30 && v2 > 0x64 )
        {
          --v2;
        }
        goto LABEL_5;
      }
      v20 = v10;
      if ( v10 )
      {
        if ( v10 < 0x1FFF )
        {
          v20 = 2 * v10;
        }
      }
      else
      {
        if ( NtCurrentTeb()->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
        {
          goto LABEL_52;
        }
        v20 = 64;
      }
      v10 = v20;
      v21 = __rdtsc();
      v22 = 0;
      v23 = 10 * (((v20 - 1) & (unsigned int)v21) + v20) / SharedUserData.CyclesPerYield;
      if ( v23 )
      {
        do
        {
          _mm_pause();
          ++v22;
        }
        while ( v22 < v23 );
      }
LABEL_52:
      p_LockCount = &a1->LockCount;
    }
  }
  if ( SharedUserData.CyclesPerYield == 142 )
  {
    v12 = v11 / 0x8E;
  }
  else
  {
    v12 = v11 / SharedUserData.CyclesPerYield;
  }
  for ( i = 0; ; ++i )
  {
    v8 = v3;
    v9 = v2;
    if ( (*p_LockCount & 1) != 0 )
    {
      v29 = v4;
      v14 = *p_LockCount;
      if ( v14 == _InterlockedCompareExchange(p_LockCount, v14 ^ v7, v14) )
      {
        break;
      }
    }
    if ( i == v12 )
    {
      goto LABEL_27;
    }
    _mm_pause();
  }
LABEL_19:
  if ( v30 )
  {
    if ( !v8 && v9 < 0x7D0 )
    {
      LODWORD(v9) = v9 + 1;
    }
    v15 = LODWORD(a1->SpinCount) ^ (LODWORD(a1->SpinCount) ^ v9) & 0xFFFFFF;
    if ( NtCurrentPeb()->NumberOfProcessors == 1 )
    {
      v15 &= 0xFF000000;
    }
    a1->SpinCount = v15;
  }
  result = 0LL;
  a1->OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
  a1->RecursionCount = 1;
  return result;
}
