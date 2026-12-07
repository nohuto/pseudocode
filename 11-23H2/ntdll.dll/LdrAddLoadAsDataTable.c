/*
 * XREFs of LdrAddLoadAsDataTable
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     LdrLogNewDataDllLoad
 *     LdrpInitMuiCritsRtlInitOnce
 *     LdrRemoveLoadAsDataTable
 *     memmove
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlReAllocateHeap
 */

NTSTATUS LdrAddLoadAsDataTable(
        PVOID DllHandle,
        PCWSTR FilePath,
        SIZE_T FileSize,
        HANDLE FileHandle,
        PACTIVATION_CONTEXT ActCtx)
{
  NTSTATUS v9; // ebx
  unsigned int v10; // edi
  PVOID *v11; // r8
  PVOID v12; // rdi
  __int64 v13; // rax
  size_t v14; // rbx
  PVOID v15; // rax
  __int64 v16; // rdx
  PVOID *v17; // rax
  PVOID *Heap; // rax

  v9 = 0;
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LdrpInitMuiCritsRtlInitOnce();
  RtlEnterCriticalSection(&LoadAsDataCrits);
  v10 = 0;
  v11 = (PVOID *)LoadAsDataTable;
  while ( v10 < LoadAsDataTableCount )
  {
    if ( v11[6 * v10] == DllHandle )
    {
      LdrRemoveLoadAsDataTable(DllHandle, 0LL, 0LL, 0);
      v11 = (PVOID *)LoadAsDataTable;
    }
    ++v10;
  }
  if ( v11 )
  {
    if ( LoadAsDataTableCount < (unsigned int)LoadAsDataTableBlockCount )
    {
      goto LABEL_6;
    }
    Heap = (PVOID *)RtlReAllocateHeap(
                      NtCurrentPeb()->ProcessHeap,
                      0,
                      LoadAsDataTable,
                      48LL * (unsigned int)(LoadAsDataTableBlockCount + 32));
    v11 = Heap;
    if ( !Heap )
    {
      goto LABEL_18;
    }
    LoadAsDataTable = Heap;
    LoadAsDataTableBlockCount += 32;
  }
  else
  {
    v17 = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x600uLL);
    v11 = v17;
    if ( !v17 )
    {
      goto LABEL_18;
    }
    LoadAsDataTable = v17;
    LoadAsDataTableBlockCount = 32;
  }
  v9 = 0;
LABEL_6:
  v12 = 0LL;
  if ( FilePath )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( FilePath[v13] );
    v14 = 2 * v13;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v13 + 2);
    v12 = v15;
    if ( v15 )
    {
      memmove(v15, FilePath, v14);
      v9 = 0;
      v11 = (PVOID *)LoadAsDataTable;
      goto LABEL_11;
    }
LABEL_18:
    v9 = STATUS_NO_MEMORY;
    goto LABEL_21;
  }
LABEL_11:
  v16 = 6LL * (unsigned int)LoadAsDataTableCount;
  v11[v16] = DllHandle;
  v11[v16 + 1] = v12;
  v11[v16 + 2] = (PVOID)FileSize;
  v11[v16 + 3] = FileHandle;
  LODWORD(v11[v16 + 4]) = 1;
  v11[v16 + 5] = ActCtx;
  ++LoadAsDataTableCount;
LABEL_21:
  RtlLeaveCriticalSection(&LoadAsDataCrits);
  if ( v9 >= 0 )
  {
    if ( FilePath )
    {
      LdrLogNewDataDllLoad((__int64)DllHandle, FilePath);
    }
  }
  return v9;
}
