/*
 * XREFs of RtlSetCurrentDirectory_U
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlGetFullPathName_Ustr
 *     RtlLeaveCriticalSection
 *     RtlpCheckForSameCurdir
 *     RtlpCreateNewDirectoryReference
 *     RtlpIsDosDeviceName_Ustr
 *     RtlULongToUShort
 */

NTSTATUS RtlSetCurrentDirectory_U(PCUNICODE_STRING PathName)
{
  struct _PEB *v1; // rax
  void *ProcessHeap; // r14
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rdi
  ULONG MaximumLength; // esi
  SIZE_T i; // r8
  int v8; // ebx
  unsigned int FullPathName_Ustr; // eax
  unsigned __int64 v10; // rbx
  unsigned __int16 v11; // ax
  NTSTATUS v12; // esi
  __int64 v13; // r8
  HANDLE *v14; // rbx
  const void *v15; // [rsp+30h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-8h]
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF
  char v18; // [rsp+80h] [rbp+40h] BYREF

  v1 = NtCurrentPeb();
  ProcessHeap = v1->ProcessHeap;
  ProcessParameters = v1->ProcessParameters;
  if ( RtlpCheckForSameCurdir(PathName) )
  {
    return 0;
  }
  if ( (unsigned int)RtlpIsDosDeviceName_Ustr((__int64)PathName) )
  {
    return STATUS_NOT_A_DIRECTORY;
  }
  MaximumLength = ProcessParameters->CurrentDirectory.DosPath.MaximumLength;
  for ( i = ProcessParameters->CurrentDirectory.DosPath.MaximumLength; ; i = (unsigned int)(v10 + 4) )
  {
    BaseAddress = RtlAllocateHeap(ProcessHeap, 0, i);
    if ( !BaseAddress )
    {
      return STATUS_NO_MEMORY;
    }
    LOWORD(v15) = 0;
    v8 = RtlULongToUShort(MaximumLength, (USHORT *)&v15 + 1);
    if ( v8 < 0 )
    {
      goto LABEL_22;
    }
    FullPathName_Ustr = RtlGetFullPathName_Ustr(
                          &PathName->Length,
                          MaximumLength,
                          (wchar_t *)BaseAddress,
                          0LL,
                          0LL,
                          (__int64)&v18);
    v10 = FullPathName_Ustr;
    if ( !FullPathName_Ustr )
    {
      v8 = -1073741773;
      goto LABEL_22;
    }
    v11 = WORD1(v15);
    if ( v10 <= (unsigned __int64)WORD1(v15) - 4 )
    {
      goto LABEL_9;
    }
    if ( (NtCurrentPeb()->BitField & 0x80u) == 0 )
    {
      break;
    }
    RtlFreeHeap(ProcessHeap, 0, BaseAddress);
    MaximumLength = v10 + 4;
  }
  v11 = WORD1(v15);
LABEL_9:
  if ( (unsigned int)v10 > v11 )
  {
    v8 = -1073741562;
    goto LABEL_22;
  }
  v8 = RtlULongToUShort(v10, (USHORT *)&v15);
  if ( v8 < 0 )
  {
LABEL_22:
    RtlFreeHeap(ProcessHeap, 0, BaseAddress);
    return v8;
  }
  v12 = RtlpCreateNewDirectoryReference(&v15, WORD1(v15), &v17);
  RtlFreeHeap(ProcessHeap, 0, BaseAddress);
  if ( v12 >= 0 )
  {
    RtlEnterCriticalSection(&FastPebLock);
    v13 = v17;
    v14 = (HANDLE *)RtlpCurDirRef;
    ProcessParameters->CurrentDirectory.Handle = *(void **)(v17 + 8);
    ProcessParameters->CurrentDirectory.DosPath.Buffer = *(wchar_t **)(v13 + 32);
    ProcessParameters->CurrentDirectory.DosPath.Length = *(_WORD *)(v13 + 24);
    RtlpCurDirRef = (PVOID)v13;
    RtlLeaveCriticalSection(&FastPebLock);
    if ( v14 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14, 0xFFFFFFFF) == 1 )
      {
        NtClose(v14[1]);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      }
    }
  }
  return v12;
}
