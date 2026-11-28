/*
 * XREFs of GetEnvironmentStrings @ 0x1801782B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

LPCH __stdcall GetEnvironmentStrings()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  WCHAR *Environment; // rsi
  WCHAR *v2; // rbx
  __int64 v3; // rax
  ULONG UnicodeSize; // ebx
  NTSTATUS v5; // edi
  NTSTATUS v6; // ecx
  CHAR *Heap; // rax
  CHAR *v9; // rdi
  NTSTATUS v10; // ebx
  ULONG BytesInMultiByteString; // [rsp+40h] [rbp+8h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (WCHAR *)ProcessParameters->Environment;
  v2 = Environment;
  do
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v2[v3] );
    v2 += (unsigned int)(v3 + 1);
  }
  while ( *v2 );
  UnicodeSize = (_DWORD)v2 - (_DWORD)Environment + 2;
  v5 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Environment, UnicodeSize);
  if ( v5 < 0 )
  {
    RtlReleasePebLock();
    v6 = v5;
LABEL_7:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, BytesInMultiByteString);
  v9 = Heap;
  if ( !Heap )
  {
    RtlReleasePebLock();
    v6 = -1073741801;
    goto LABEL_7;
  }
  v10 = RtlUnicodeToOemN(Heap, BytesInMultiByteString, 0LL, Environment, UnicodeSize);
  if ( v10 < 0 )
  {
    RtlReleasePebLock();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v6 = v10;
    goto LABEL_7;
  }
  RtlReleasePebLock();
  return v9;
}
