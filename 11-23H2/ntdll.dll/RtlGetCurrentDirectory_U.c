/*
 * XREFs of RtlGetCurrentDirectory_U
 * Callers:
 *     LdrpMakeUnicodeStringFromPathElement
 * Callees:
 *     memmove
 *     NtClose
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 */

ULONG RtlGetCurrentDirectory_U(ULONG BufferLength, PWSTR Buffer)
{
  unsigned __int64 v2; // r15
  unsigned __int16 *v4; // rax
  HANDLE *v5; // rbx
  wchar_t *v6; // rdx
  unsigned int Length; // edi
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rsi
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rcx

  v2 = BufferLength;
  v4 = RtlpReferenceCurrentDirectory(1);
  v5 = (HANDLE *)v4;
  if ( v4 )
  {
    v6 = (wchar_t *)*((_QWORD *)v4 + 4);
    Length = v4[12];
  }
  else
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    v6 = ProcessParameters->CurrentDirectory.DosPath.Buffer;
    Length = ProcessParameters->CurrentDirectory.DosPath.Length;
  }
  v8 = Length >> 1;
  v9 = (unsigned int)(v8 - 2);
  if ( (unsigned int)v8 < 2 || v6[v9] == 58 )
  {
    v10 = v8;
    if ( v2 > 2 * v8 )
    {
      goto LABEL_6;
    }
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)v4 + 1));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
    }
    return 2 * v8 + 2;
  }
  else
  {
    v10 = v8;
    if ( v2 >= 2 * v8 )
    {
LABEL_6:
      memmove(Buffer, v6, v10 * 2);
      if ( v5 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
        {
          NtClose(v5[1]);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        }
      }
      else
      {
        RtlLeaveCriticalSection(&FastPebLock);
      }
      if ( (unsigned int)v8 > 1 && Buffer[v9] == 58 )
      {
        Buffer[v10] = 0;
      }
      else
      {
        LODWORD(v8) = v8 - 1;
        Buffer[(unsigned int)v8] = 0;
      }
      return 2 * v8;
    }
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)v4 + 1));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
    }
    return 2 * v8;
  }
}
