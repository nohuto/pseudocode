/*
 * XREFs of GetEnvironmentStrings @ 0x180111D20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

LPCH __stdcall GetEnvironmentStrings()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  const wchar_t *Environment; // rbx
  WCHAR *v2; // rsi
  ULONG UnicodeSize; // ebx
  NTSTATUS v4; // edi
  NTSTATUS v5; // ecx
  CHAR *Heap; // rax
  CHAR *v8; // rdi
  NTSTATUS v9; // ebx
  ULONG BytesInMultiByteString; // [rsp+40h] [rbp+8h] BYREF

  BytesInMultiByteString = 0;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (const wchar_t *)ProcessParameters->Environment;
  v2 = (WCHAR *)Environment;
  do
    Environment += (unsigned int)wcslen(Environment) + 1;
  while ( *Environment );
  UnicodeSize = (_DWORD)Environment - (_DWORD)v2 + 2;
  v4 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v2, UnicodeSize);
  if ( v4 < 0 )
  {
    RtlReleasePebLock();
    v5 = v4;
LABEL_5:
    BaseSetLastNTError(v5);
    return 0LL;
  }
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, BytesInMultiByteString);
  v8 = Heap;
  if ( !Heap )
  {
    RtlReleasePebLock();
    v5 = -1073741801;
    goto LABEL_5;
  }
  v9 = RtlUnicodeToOemN(Heap, BytesInMultiByteString, 0LL, v2, UnicodeSize);
  if ( v9 < 0 )
  {
    RtlReleasePebLock();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v5 = v9;
    goto LABEL_5;
  }
  RtlReleasePebLock();
  return v8;
}
