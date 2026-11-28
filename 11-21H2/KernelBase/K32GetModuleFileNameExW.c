/*
 * XREFs of K32GetModuleFileNameExW @ 0x18005AA00
 * Callers:
 *     K32GetModuleFileNameExA @ 0x1801171D0 (K32GetModuleFileNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     FindModule @ 0x18005ABC0 (FindModule.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v4; // ebx
  DWORD v7; // r14d
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  __int64 v10; // rdi
  int VirtualMemory; // eax
  unsigned int v12; // eax
  const void **Heap; // rdi
  int InformationProcess; // eax
  __int64 v16; // rsi
  unsigned int v17; // eax
  ULONG v18; // ecx
  ULONG v19; // eax
  ULONG_PTR Size[2]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v21; // [rsp+88h] [rbp-80h]
  PVOID BaseAddress; // [rsp+90h] [rbp-78h]

  v4 = 0;
  if ( !nSize )
  {
    v18 = RtlNtStatusToDosError(-1073741789);
LABEL_26:
    SetLastError_0(v18);
    return 0;
  }
  v7 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v7 = nSize;
  if ( hModule )
  {
    if ( (unsigned int)FindModule(hProcess) )
    {
      v8 = v21 + 2;
      v9 = 2 * v7;
      v10 = v9;
      if ( v9 >= v8 )
        v10 = v8;
      VirtualMemory = NtReadVirtualMemory(hProcess, BaseAddress, lpFilename, (unsigned int)v10, Size);
      if ( VirtualMemory >= 0 )
      {
        v12 = v10 - 2;
        if ( v10 != v21 + 2LL )
          v12 = v10;
        if ( v12 >= v9 )
          lpFilename[((unsigned __int64)v9 >> 1) - 1] = 0;
        else
          lpFilename[(unsigned __int64)v12 >> 1] = 0;
        return v12 >> 1;
      }
      BaseSetLastNTError(VirtualMemory);
    }
    return 0;
  }
  LODWORD(Size[0]) = 2 * v7;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 16LL);
  if ( !Heap )
  {
LABEL_25:
    v18 = 8;
    goto LABEL_26;
  }
  InformationProcess = NtQueryInformationProcess(
                         hProcess,
                         ProcessImageFileNameWin32,
                         Heap,
                         LODWORD(Size[0]) + 16,
                         (PULONG)Size);
  if ( InformationProcess == -1073741820 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LODWORD(Size[0]));
    if ( Heap )
    {
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, Size[0], (PULONG)Size);
      goto LABEL_16;
    }
    goto LABEL_25;
  }
LABEL_16:
  if ( InformationProcess < 0 )
  {
    v19 = RtlNtStatusToDosError(InformationProcess);
    SetLastError_0(v19);
  }
  else
  {
    v16 = v7 - 1;
    v17 = *(unsigned __int16 *)Heap >> 1;
    if ( v17 < v7 )
      v16 = v17;
    if ( (_DWORD)v16 )
      memcpy_0(lpFilename, Heap[1], 2LL * (unsigned int)v16);
    lpFilename[v16] = 0;
    v4 = v16;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v4;
}
