/*
 * XREFs of RtlQueryEnvironmentVariable
 * Callers:
 *     LdrpCorInitialize
 *     RtlExpandEnvironmentStrings
 *     RtlGetExePath
 *     RtlpComputePath
 *     RtlQueryEnvironmentVariable_U
 * Callees:
 *     _wcsnicmp
 *     memmove
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpFindEnvironmentHashEntry
 *     RtlpQueryEnvironmentHashTable
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpScanEnvironment
 */

NTSTATUS RtlQueryEnvironmentVariable(
        PVOID Environment,
        PCWSTR Name,
        SIZE_T NameLength,
        PWSTR Value,
        SIZE_T ValueLength,
        PSIZE_T ReturnLength)
{
  const wchar_t *v8; // r10
  NTSTATUS PseudoEnvironmentVariable; // ebx
  unsigned int v12; // esi
  __int64 v13; // rax
  SIZE_T v14; // rsi
  unsigned __int16 *v15; // r15
  unsigned __int16 *v16; // rbx
  __int64 EnvironmentHashEntry; // rax
  __int64 v18; // rcx
  ULONG_PTR v19; // rax
  const void *v20; // rdx
  ULONG_PTR v21; // rbx
  int v22; // eax
  _PEB *ProcessEnvironmentBlock; // rdx
  int v24; // ecx
  _RTL_CRITICAL_SECTION *FastPebLock; // rdx
  NTSTATUS v27; // [rsp+40h] [rbp-38h]
  struct _TEB *v29; // [rsp+90h] [rbp+18h]
  __int64 ReturnLengtha; // [rsp+A8h] [rbp+30h]

  v8 = Name;
  v29 = NtCurrentTeb();
  *ReturnLength = 0LL;
  if ( NameLength )
  {
    PseudoEnvironmentVariable = STATUS_VARIABLE_NOT_FOUND;
    v12 = 4;
    while ( 1 )
    {
      do
      {
        if ( v12 )
        {
          v13 = 3LL * --v12;
          ReturnLengtha = v13;
          if ( NameLength <= *((_QWORD *)&unk_180133200 + 3 * v12) )
          {
            continue;
          }
        }
        v14 = ValueLength;
        goto LABEL_8;
      }
      while ( NameLength != *((_QWORD *)&unk_180133200 + 3 * v12) );
      if ( !wcsnicmp(v8, *((const wchar_t **)&unk_180133200 + v13 + 1), NameLength) )
      {
        break;
      }
      v8 = Name;
    }
    v14 = ValueLength;
    PseudoEnvironmentVariable = RtlpQueryPseudoEnvironmentVariable(
                                  *((_DWORD *)&unk_180133200 + 2 * ReturnLengtha + 4),
                                  Value,
                                  ValueLength,
                                  ReturnLength);
    v8 = Name;
LABEL_8:
    if ( PseudoEnvironmentVariable != STATUS_VARIABLE_NOT_FOUND )
    {
      return PseudoEnvironmentVariable;
    }
    if ( !Environment )
    {
      RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
      v15 = (unsigned __int16 *)v29->ProcessEnvironmentBlock->ProcessParameters->Environment;
      v16 = (unsigned __int16 *)Name;
      EnvironmentHashEntry = RtlpFindEnvironmentHashEntry((__int64)&RtlpEnvironmentHashTable, Name, NameLength);
      v18 = EnvironmentHashEntry;
      if ( !EnvironmentHashEntry )
      {
        v22 = -1073741568;
        goto LABEL_14;
      }
      v19 = *(_QWORD *)(EnvironmentHashEntry + 40);
      v20 = *(const void **)(v18 + 24);
      if ( Value )
      {
        if ( v19 < v14 )
        {
          *ReturnLength = v19;
          v21 = v19;
          memmove(Value, v20, 2 * v19);
          Value[v21] = 0;
          v22 = 0;
          v16 = (unsigned __int16 *)Name;
LABEL_14:
          v27 = v22;
          if ( v22 == -1073741568 )
          {
            if ( byte_180187B70 )
            {
              v27 = STATUS_VARIABLE_NOT_FOUND;
            }
            else
            {
              v27 = RtlpScanEnvironment(v15, v16, NameLength, Value, v14, ReturnLength, 1);
            }
          }
          RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
          return v27;
        }
        if ( v14 )
        {
          *Value = 0;
        }
      }
      *ReturnLength = v19 + 1;
      v22 = -1073741789;
      goto LABEL_14;
    }
    if ( *(_WORD *)Environment )
    {
      ProcessEnvironmentBlock = v29->ProcessEnvironmentBlock;
      if ( ProcessEnvironmentBlock->ProcessParameters->Environment != Environment
        || (FastPebLock = ProcessEnvironmentBlock->FastPebLock) != 0LL
        && FastPebLock->OwningThread != NtCurrentTeb()->ClientId.UniqueThread )
      {
        v24 = 0;
        return RtlpScanEnvironment(
                 (unsigned __int16 *)Environment,
                 (unsigned __int16 *)Name,
                 NameLength,
                 Value,
                 v14,
                 ReturnLength,
                 v24);
      }
      PseudoEnvironmentVariable = RtlpQueryEnvironmentHashTable(
                                    (__int64)&RtlpEnvironmentHashTable,
                                    v8,
                                    NameLength,
                                    Value,
                                    v14,
                                    ReturnLength);
      if ( PseudoEnvironmentVariable != STATUS_VARIABLE_NOT_FOUND )
      {
        return PseudoEnvironmentVariable;
      }
      if ( !byte_180187B70 )
      {
        v24 = 1;
        return RtlpScanEnvironment(
                 (unsigned __int16 *)Environment,
                 (unsigned __int16 *)Name,
                 NameLength,
                 Value,
                 v14,
                 ReturnLength,
                 v24);
      }
    }
    return STATUS_VARIABLE_NOT_FOUND;
  }
  return STATUS_VARIABLE_NOT_FOUND;
}
