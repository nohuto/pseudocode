/*
 * XREFs of K32EnumProcesses @ 0x180080F10
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

BOOL __stdcall K32EnumProcesses(DWORD *lpidProcess, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG v6; // edi
  PVOID ProcessHeap; // rsi
  char *Heap; // rax
  char *v9; // rbx
  int v10; // edi
  __int64 v11; // r9
  DWORD v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // r8
  ULONG v16; // ecx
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
      v16 = 8;
      goto LABEL_13;
    }
    v10 = NtQuerySystemInformation(SystemProcessInformation, Heap, v6, &ReturnLength);
    if ( v10 != -1073741820 )
      break;
    RtlFreeHeap(ProcessHeap, 0, v9);
    v6 = ReturnLength;
  }
  if ( v10 < 0 )
  {
    RtlFreeHeap(ProcessHeap, 0, v9);
    v16 = RtlNtStatusToDosError(v10);
LABEL_13:
    RtlSetLastWin32Error(v16);
    return 0;
  }
  v11 = 0LL;
  v12 = cb >> 2;
  v13 = 0LL;
  do
  {
    v14 = (unsigned int)v11;
    if ( (unsigned int)v13 < v12 )
    {
      lpidProcess[v13] = *(_DWORD *)&v9[v11 + 80];
      v13 = (unsigned int)(v13 + 1);
    }
    v11 = (unsigned int)(*(_DWORD *)&v9[v11] + v11);
  }
  while ( *(_DWORD *)&v9[v14] );
  *lpcbNeeded = 4 * v13;
  RtlFreeHeap(ProcessHeap, 0, v9);
  return 1;
}
