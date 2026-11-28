/*
 * XREFs of K32GetModuleFileNameExW @ 0x180059930
 * Callers:
 *     K32GetModuleFileNameExA @ 0x180003B50 (K32GetModuleFileNameExA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180059BA0 @ 0x180059BA0 (sub_180059BA0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v4; // ebx
  DWORD v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // esi
  __int64 v10; // rdi
  int VirtualMemory; // eax
  unsigned int v12; // eax
  const void **Heap; // rdi
  int InformationProcess; // eax
  unsigned int v16; // eax
  __int64 v17; // rsi
  DWORD v18; // ebp
  ULONG v19; // ecx
  ULONG v20; // eax
  ULONG_PTR Size[2]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v22; // [rsp+88h] [rbp-80h]
  PVOID BaseAddress; // [rsp+90h] [rbp-78h]

  v4 = 0;
  if ( !nSize )
  {
    v19 = RtlNtStatusToDosError(-1073741789);
LABEL_25:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  v7 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v7 = nSize;
  if ( hModule )
  {
    if ( (unsigned int)sub_180059BA0(hProcess) )
    {
      v8 = v22 + 2;
      v9 = 2 * v7;
      v10 = v9;
      if ( v9 >= v8 )
        v10 = v8;
      VirtualMemory = NtReadVirtualMemory(hProcess, BaseAddress, lpFilename, (unsigned int)v10, Size);
      if ( VirtualMemory >= 0 )
      {
        v12 = v10 - 2;
        if ( v10 != v22 + 2LL )
          v12 = v10;
        if ( v12 >= v9 )
          lpFilename[((unsigned __int64)v9 >> 1) - 1] = 0;
        else
          lpFilename[(unsigned __int64)v12 >> 1] = 0;
        return v12 >> 1;
      }
      sub_18002BF60(VirtualMemory);
    }
    return 0;
  }
  LODWORD(Size[0]) = 2 * v7;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 16LL);
  if ( !Heap )
  {
LABEL_24:
    v19 = 8;
    goto LABEL_25;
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
    goto LABEL_24;
  }
LABEL_16:
  if ( InformationProcess < 0 )
  {
    v20 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v20);
  }
  else
  {
    v16 = v7 - 1;
    if ( *(unsigned __int16 *)Heap >> 1 < v7 )
      v16 = *(unsigned __int16 *)Heap >> 1;
    v17 = v16;
    v18 = v16;
    if ( v16 )
      memcpy(lpFilename, Heap[1], 2LL * v16);
    lpFilename[v17] = 0;
    v4 = v18;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v4;
}
