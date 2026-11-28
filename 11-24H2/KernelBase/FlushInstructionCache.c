/*
 * XREFs of FlushInstructionCache @ 0x1800E16D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FlushInstructionCache(HANDLE hProcess, LPCVOID lpBaseAddress, SIZE_T dwSize)
{
  char *v5; // rbx
  __int64 v7; // rax
  char *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle[2]; // [rsp+28h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  Handle[0] = 0LL;
  BaseAddress = 0LL;
  RtlOpenCrossProcessEmulatorWorkConnection(hProcess, Handle, &BaseAddress);
  v5 = (char *)BaseAddress;
  if ( BaseAddress )
  {
    v7 = RtlWow64PopCrossProcessWorkFromFreeList(BaseAddress);
    v8 = v5 + 8;
    if ( v7 )
    {
      *(_DWORD *)(v7 + 4) = 6;
      *(_QWORD *)(v7 + 8) = lpBaseAddress;
      *(_QWORD *)(v7 + 16) = dwSize;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v7, &v9);
      if ( v9 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v5);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    NtClose(Handle[0]);
  }
  return 1;
}
