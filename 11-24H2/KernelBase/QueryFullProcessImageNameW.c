/*
 * XREFs of QueryFullProcessImageNameW @ 0x1800C6950
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

BOOL __stdcall QueryFullProcessImageNameW(HANDLE hProcess, DWORD dwFlags, LPWSTR lpExeName, PDWORD lpdwSize)
{
  DWORD v5; // ebx
  BOOL v6; // esi
  char v8; // dl
  PVOID ProcessHeap; // rbp
  ULONG v12; // r15d
  const void **Heap; // rax
  const void **v14; // rdi
  NTSTATUS InformationProcess; // eax
  __int64 v16; // rcx
  NTSTATUS v18; // ecx

  v5 = dwFlags & 1;
  v6 = 0;
  v8 = 0;
  if ( (dwFlags & 0xFFFFFFFE) == 0 )
    v8 = v5 & (v5 - 1) ^ 1;
  if ( v8 )
  {
    if ( *lpdwSize <= 0x7FFFFFF7 )
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      v12 = 2 * *lpdwSize + 16;
      Heap = (const void **)RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, v12);
      v14 = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        return v6;
      }
      InformationProcess = NtQueryInformationProcess(hProcess, (PROCESSINFOCLASS)(16 * (v5 ^ 1) + 27), Heap, v12, 0LL);
      if ( InformationProcess == -1073741820 )
      {
        InformationProcess = -1073741789;
      }
      else if ( InformationProcess >= 0 )
      {
        memcpy_0(lpExeName, v14[1], *(unsigned __int16 *)v14);
        v16 = *(unsigned __int16 *)v14 >> 1;
        if ( (unsigned int)v16 < *lpdwSize )
        {
          lpExeName[v16] = 0;
          v6 = 1;
          *lpdwSize = v16;
LABEL_10:
          RtlFreeHeap(ProcessHeap, 0, v14);
          return v6;
        }
        v18 = -1073741789;
LABEL_14:
        BaseSetLastNTError(v18);
        goto LABEL_10;
      }
      v18 = InformationProcess;
      goto LABEL_14;
    }
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    BaseSetLastNTError(-1073741584);
    return 0;
  }
}
