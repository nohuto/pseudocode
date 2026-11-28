/*
 * XREFs of K32EnumProcesses @ 0x18007D0B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

BOOL __stdcall K32EnumProcesses(DWORD *lpidProcess, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG v6; // edi
  PVOID ProcessHeap; // rsi
  char *Heap; // rax
  char *v9; // rbx
  NTSTATUS v10; // eax
  NTSTATUS v11; // edi
  __int64 v12; // r9
  DWORD v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // r8
  ULONG v17; // ecx
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = 0;
  v6 = 0x10000;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  while ( 1 )
  {
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, v6);
    v9 = Heap;
    if ( !Heap )
    {
      v17 = 8;
      goto LABEL_13;
    }
    v10 = NtQuerySystemInformation(SystemProcessInformation, Heap, v6, &ReturnLength);
    v11 = v10;
    if ( v10 != -1073741820 )
      break;
    RtlFreeHeap(ProcessHeap, 0, v9);
    v6 = ReturnLength;
  }
  if ( v10 < 0 )
  {
    RtlFreeHeap(ProcessHeap, 0, v9);
    v17 = RtlNtStatusToDosError(v11);
LABEL_13:
    SetLastError_0(v17);
    return 0;
  }
  v12 = 0LL;
  v13 = cb >> 2;
  v14 = 0LL;
  do
  {
    v15 = (unsigned int)v12;
    if ( (unsigned int)v14 < v13 )
    {
      lpidProcess[v14] = *(_DWORD *)&v9[v12 + 80];
      v14 = (unsigned int)(v14 + 1);
    }
    v12 = (unsigned int)(*(_DWORD *)&v9[v12] + v12);
  }
  while ( *(_DWORD *)&v9[v15] );
  *lpcbNeeded = 4 * v14;
  RtlFreeHeap(ProcessHeap, 0, v9);
  return 1;
}
