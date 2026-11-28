/*
 * XREFs of QueryFullProcessImageNameW @ 0x1800656B0
 * Callers:
 *     QueryFullProcessImageNameA @ 0x1800FB760 (QueryFullProcessImageNameA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

BOOL __stdcall QueryFullProcessImageNameW(HANDLE hProcess, DWORD dwFlags, LPWSTR lpExeName, PDWORD lpdwSize)
{
  BOOL v4; // ebx
  bool v6; // cl
  DWORD v7; // esi
  ULONG v10; // r12d
  PVOID ProcessHeap; // rbp
  const void **Heap; // rax
  const void **v13; // rdi
  NTSTATUS InformationProcess; // eax
  __int64 v15; // rcx
  NTSTATUS v17; // ecx
  NTSTATUS v18; // ecx

  v4 = 0;
  v6 = 0;
  v7 = dwFlags & 1;
  if ( (dwFlags & 0xFFFFFFFE) == 0 )
    v6 = !(dwFlags & 1 & (unsigned __int8)((dwFlags & 1) - 1));
  if ( !v6 )
  {
    v18 = -1073741584;
    goto LABEL_19;
  }
  if ( *lpdwSize > 0x7FFFFFF7 )
  {
    v18 = -1073741811;
LABEL_19:
    sub_18002BF60(v18);
    return v4;
  }
  v10 = 2 * *lpdwSize + 16;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = (const void **)RtlAllocateHeap(ProcessHeap, Flags, v10);
  v13 = Heap;
  if ( !Heap )
  {
    v18 = -1073741801;
    goto LABEL_19;
  }
  InformationProcess = NtQueryInformationProcess(hProcess, (PROCESSINFOCLASS)(16 * (v7 ^ 1) + 27), Heap, v10, 0LL);
  if ( InformationProcess == -1073741820 )
  {
    InformationProcess = -1073741789;
    goto LABEL_12;
  }
  if ( InformationProcess < 0 )
  {
LABEL_12:
    v17 = InformationProcess;
LABEL_13:
    sub_18002BF60(v17);
    goto LABEL_10;
  }
  memcpy(lpExeName, v13[1], *(unsigned __int16 *)v13);
  v15 = *(unsigned __int16 *)v13 >> 1;
  if ( (unsigned int)v15 >= *lpdwSize )
  {
    v17 = -1073741789;
    goto LABEL_13;
  }
  lpExeName[v15] = 0;
  v4 = 1;
  *lpdwSize = v15;
LABEL_10:
  RtlFreeHeap(ProcessHeap, 0, v13);
  return v4;
}
