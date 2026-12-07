/*
 * XREFs of RtlSetEnvironmentVar
 * Callers:
 *     RtlSetEnvironmentVariable
 * Callees:
 *     memmove
 *     NLS_UPCASE
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpAllocateEnvBlock
 *     RtlpClearEnvironmentHashTable
 *     RtlSizeHeap
 */

NTSTATUS RtlSetEnvironmentVar(PVOID *Environment, PCWSTR Name, SIZE_T NameLength, PCWSTR Value, SIZE_T ValueLength)
{
  PCWSTR v5; // r13
  SIZE_T v6; // rdi
  unsigned __int64 i; // rax
  WCHAR v9; // cx
  SIZE_T j; // rax
  _PEB *ProcessEnvironmentBlock; // rcx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r12
  PVOID v13; // rbx
  char *v14; // rsi
  char *v15; // r14
  SIZE_T v16; // r12
  char *v17; // rcx
  unsigned __int64 v18; // r13
  char *v19; // rax
  PCWSTR v20; // r10
  char *v21; // rbx
  unsigned __int64 v22; // rax
  const WCHAR *v23; // rdi
  int v24; // edx
  int v25; // r15d
  unsigned __int16 v26; // r11
  unsigned __int16 v27; // ax
  int v28; // eax
  SIZE_T v29; // r15
  __int16 v30; // ax
  SIZE_T v31; // rax
  SIZE_T v32; // r12
  SIZE_T v33; // rcx
  char *v34; // r15
  __int64 v35; // rbx
  char *v36; // rdi
  char *v37; // rdi
  SIZE_T v38; // rbx
  char v39; // bl
  _RTL_USER_PROCESS_PARAMETERS *v40; // rcx
  char *v41; // r14
  __int16 v42; // ax
  SIZE_T v43; // r15
  char *EnvBlock; // rsi
  char *v45; // rdi
  char *v46; // rsi
  char *v47; // rdi
  _RTL_CRITICAL_SECTION *FastPebLock; // rdx
  char v50; // [rsp+20h] [rbp-98h]
  char v51; // [rsp+21h] [rbp-97h]
  char *v52; // [rsp+28h] [rbp-90h]
  char *v53; // [rsp+28h] [rbp-90h]
  PVOID Src; // [rsp+30h] [rbp-88h]
  NTSTATUS v55; // [rsp+38h] [rbp-80h]
  _RTL_USER_PROCESS_PARAMETERS *v56; // [rsp+40h] [rbp-78h]
  char *v57; // [rsp+50h] [rbp-68h]
  SIZE_T v58; // [rsp+58h] [rbp-60h]
  char *v59; // [rsp+60h] [rbp-58h]
  char *v60; // [rsp+68h] [rbp-50h]
  const WCHAR *v62; // [rsp+C8h] [rbp+10h]

  v62 = Name;
  v5 = Value;
  v6 = NameLength;
  v57 = 0LL;
  v58 = 0LL;
  v50 = 0;
  v51 = 0;
  if ( !v6 || !*Name )
  {
    return STATUS_INVALID_PARAMETER;
  }
  for ( i = 1LL; i < v6; ++i )
  {
    v9 = Name[i];
    if ( !v9 || v9 == 61 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( Value )
  {
    for ( j = 0LL; j < ValueLength; ++j )
    {
      if ( !Value[j] )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
  }
  ProcessEnvironmentBlock = NtCurrentTeb()->ProcessEnvironmentBlock;
  ProcessParameters = ProcessEnvironmentBlock->ProcessParameters;
  v56 = ProcessParameters;
  v55 = 0;
  v59 = 0LL;
  if ( Environment )
  {
    v13 = *Environment;
    Src = *Environment;
    if ( ProcessParameters->Environment != *Environment )
    {
      goto LABEL_15;
    }
    FastPebLock = ProcessEnvironmentBlock->FastPebLock;
    if ( !FastPebLock || FastPebLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
    {
      v50 = 1;
    }
  }
  else
  {
    v51 = 1;
    v50 = 1;
    RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
    v13 = ProcessParameters->Environment;
    Src = v13;
  }
  Name = v62;
LABEL_15:
  v14 = (char *)v13;
  v15 = 0LL;
  if ( !v13 )
  {
LABEL_38:
    v29 = ValueLength;
    goto LABEL_39;
  }
  v16 = 0LL;
  while ( 1 )
  {
    if ( !*(_WORD *)v14 )
    {
      goto LABEL_38;
    }
    v17 = v14;
    v60 = v14;
    v18 = 0LL;
    while ( 1 )
    {
      v14 += 2;
      if ( !*(_WORD *)v14 )
      {
        break;
      }
      if ( *(_WORD *)v14 == 61 )
      {
        v18 = (v14 - v17) >> 1;
        v14 += 2;
        v19 = v14;
        v57 = v14;
        while ( *(_WORD *)v14 )
        {
          v14 += 2;
        }
        v16 = (v14 - v19) >> 1;
        v58 = v16;
        break;
      }
    }
    v14 += 2;
    v52 = v14;
    v20 = Name;
    v21 = v17;
    v22 = v18;
    if ( v6 <= v18 )
    {
      v22 = v6;
    }
    v23 = &Name[v22];
    while ( v20 < v23 )
    {
      v24 = *v20;
      if ( (_WORD)v24 != *(_WORD *)v21 )
      {
        v25 = (unsigned __int16)NLS_UPCASE(qword_180184808, v24);
        v27 = NLS_UPCASE(qword_180184808, v26);
        if ( (_WORD)v25 != v27 )
        {
          v28 = v25 - v27;
          goto LABEL_32;
        }
      }
      ++v20;
      v21 += 2;
    }
    v28 = NameLength - v18;
LABEL_32:
    if ( !v28 )
    {
      break;
    }
    if ( v28 < 0 && !v59 )
    {
      v59 = v60;
    }
    v5 = Value;
    v6 = NameLength;
    Name = v62;
    v13 = Src;
  }
  v41 = v14;
  while ( 1 )
  {
    v42 = *(_WORD *)v41;
    if ( !*(_WORD *)v41 )
    {
      break;
    }
    while ( 1 )
    {
      v41 += 2;
      if ( !v42 )
      {
        break;
      }
      v42 = *(_WORD *)v41;
    }
  }
  v15 = v41 + 2;
  v5 = Value;
  if ( !Value )
  {
    memmove(v60, v14, 2 * (unsigned int)((v15 - v14) >> 1));
    if ( v50 )
    {
      RtlpClearEnvironmentHashTable();
    }
    v29 = ValueLength;
    goto LABEL_75;
  }
  v29 = ValueLength;
  if ( ValueLength <= v16 )
  {
    memmove(v57, Value, 2 * ValueLength);
    *(_WORD *)&v57[2 * ValueLength] = 0;
    if ( ValueLength != v16 )
    {
      memmove(&v57[2 * ValueLength + 2], v14, 2 * (unsigned int)((v15 - v14) >> 1));
    }
    if ( v50 )
    {
      RtlpClearEnvironmentHashTable();
    }
LABEL_75:
    v13 = Src;
    v6 = NameLength;
    goto LABEL_39;
  }
  v43 = 2 * (ValueLength + ((v15 - (_BYTE *)Src) >> 1) - v58);
  if ( v43 >= RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, Src) )
  {
    EnvBlock = (char *)RtlpAllocateEnvBlock(2 * (ValueLength + ((v15 - (_BYTE *)Src) >> 1) - v58));
    if ( !EnvBlock )
    {
LABEL_102:
      v55 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_103;
    }
    memmove(EnvBlock, Src, 2LL * (unsigned int)((v57 - (_BYTE *)Src) >> 1));
    v45 = &EnvBlock[2 * (unsigned int)((v57 - (_BYTE *)Src) >> 1)];
    memmove(v45, Value, 2 * ValueLength);
    *(_WORD *)&v45[2 * ValueLength] = 0;
    memmove(&v45[2 * ValueLength + 2], v52, 2 * (unsigned int)((v15 - v52) >> 1));
    if ( Environment )
    {
      *Environment = EnvBlock;
    }
    else
    {
      v56->Environment = EnvBlock;
      v56->EnvironmentSize = v43;
      ++v56->EnvironmentVersion;
    }
    if ( v50 )
    {
      RtlpClearEnvironmentHashTable();
    }
    if ( v51 )
    {
      RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
      v51 = 0;
    }
    v13 = Src;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v14 = v52;
    goto LABEL_85;
  }
  v47 = &v57[2 * ValueLength];
  memmove(v47 + 2, v14, 2 * (unsigned int)((v15 - v14) >> 1));
  *(_WORD *)v47 = 0;
  memmove(v57, Value, 2 * ValueLength);
  v13 = Src;
  if ( !Environment )
  {
    v56->Environment = Src;
    v56->EnvironmentSize = v43;
    ++v56->EnvironmentVersion;
  }
  if ( !v50 )
  {
LABEL_85:
    v29 = ValueLength;
    v6 = NameLength;
    goto LABEL_39;
  }
  RtlpClearEnvironmentHashTable();
  v29 = ValueLength;
  v6 = NameLength;
LABEL_39:
  if ( v59 )
  {
    v14 = v59;
  }
  v53 = v14;
  if ( v15 )
  {
    v40 = v56;
    v39 = v50;
  }
  else
  {
    if ( !v5 )
    {
LABEL_103:
      v39 = v50;
LABEL_61:
      v40 = v56;
      goto LABEL_104;
    }
    if ( v14 )
    {
      while ( 1 )
      {
        v30 = *(_WORD *)v14;
        if ( !*(_WORD *)v14 )
        {
          break;
        }
        while ( 1 )
        {
          v14 += 2;
          if ( !v30 )
          {
            break;
          }
          v30 = *(_WORD *)v14;
        }
      }
      v31 = RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      v15 = v14 + 2;
      v32 = 2 * (v29 + v6 + ((v14 + 2 - (_BYTE *)v13) >> 1)) + 4;
      v33 = v29 + v6;
      v14 = v53;
    }
    else
    {
      v33 = v6 + v29;
      v32 = 2 * (v6 + v29) + 6;
      v31 = 0LL;
    }
    if ( v32 >= v31 )
    {
      v34 = (char *)RtlpAllocateEnvBlock(v32);
      if ( v34 )
      {
        if ( v14 )
        {
          v35 = (unsigned int)((v14 - (_BYTE *)v13) >> 1);
          memmove(v34, Src, 2 * v35);
        }
        else
        {
          v35 = 0LL;
        }
        v36 = &v34[2 * v35];
        memmove(v36, v62, 2 * NameLength);
        v37 = &v36[2 * NameLength];
        *(_WORD *)v37 = 61;
        v38 = 2 * ValueLength;
        memmove(v37 + 2, v5, 2 * ValueLength);
        *(_WORD *)&v37[2 * ValueLength + 2] = 0;
        if ( v14 )
        {
          memmove(&v37[v38 + 4], v14, 2 * (unsigned int)((v15 - v14) >> 1));
          v39 = v50;
          if ( v50 )
          {
            RtlpClearEnvironmentHashTable();
          }
        }
        else
        {
          *(_WORD *)&v37[v38 + 4] = 0;
          v39 = v50;
        }
        if ( Environment )
        {
          *Environment = v34;
        }
        else
        {
          v56->Environment = v34;
          v56->EnvironmentSize = v32;
          ++v56->EnvironmentVersion;
        }
        if ( v51 )
        {
          RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
          v51 = 0;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        goto LABEL_61;
      }
      goto LABEL_102;
    }
    memmove(&v14[2 * v33 + 4], v14, 2 * (unsigned int)((v15 - v14) >> 1));
    memmove(v14, v62, 2 * v6);
    if ( v50 )
    {
      RtlpClearEnvironmentHashTable();
    }
    v46 = &v14[2 * v6];
    *(_WORD *)v46 = 61;
    v46 += 2;
    memmove(v46, v5, 2 * v29);
    *(_WORD *)&v46[2 * v29] = 0;
    if ( Environment )
    {
      goto LABEL_103;
    }
    v40 = v56;
    v56->Environment = Src;
    v56->EnvironmentSize = v32;
    ++v56->EnvironmentVersion;
    v39 = v50;
  }
LABEL_104:
  if ( v55 >= 0 && v39 )
  {
    ++v40->EnvironmentVersion;
  }
  if ( v51 )
  {
    RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
  }
  return v55;
}
