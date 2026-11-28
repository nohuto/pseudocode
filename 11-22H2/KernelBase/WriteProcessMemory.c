/*
 * XREFs of WriteProcessMemory @ 0x180079090
 * Callers:
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  PVOID v6; // rdi
  char *v7; // rsi
  char v9; // r15
  int v10; // ebx
  NTSTATUS v11; // eax
  int v13; // eax
  ULONG v14; // r14d
  SIZE_T v15; // rcx
  ULONG v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+38h] [rbp-51h] BYREF
  ULONG OldAccessProtection; // [rsp+40h] [rbp-49h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-41h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+50h] [rbp-39h] BYREF
  PVOID v26; // [rsp+58h] [rbp-31h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+60h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-21h] BYREF
  void *VirtualMemoryInformation; // [rsp+70h] [rbp-19h] BYREF
  SIZE_T v30; // [rsp+88h] [rbp-1h]
  int v31; // [rsp+94h] [rbp+Bh]
  int v32; // [rsp+98h] [rbp+Fh]

  OldAccessProtection = 0;
  BaseAddress = 0LL;
  NumberOfBytesToProtect = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  RtlOpenCrossProcessEmulatorWorkConnection(hProcess, &Handle, &v26);
  if ( v26 )
  {
    v6 = v26;
    v7 = (char *)v26 + 8;
  }
  v9 = 0;
  v10 = NtQueryVirtualMemory(
          hProcess,
          lpBaseAddress,
          MemoryPrivilegedBasicInformation,
          &VirtualMemoryInformation,
          0x30uLL,
          0LL);
  if ( v10 < 0 )
    goto LABEL_10;
  if ( (v31 & 0xCC) != 0 )
    goto LABEL_5;
  if ( (v31 & 0x30) == 0 )
    goto LABEL_38;
  if ( v32 != 0x1000000 )
  {
    if ( v32 == 0x20000 )
    {
      v13 = 1610612800;
      goto LABEL_17;
    }
LABEL_38:
    v10 = -1073741819;
LABEL_10:
    if ( v26 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v26);
      NtClose(Handle);
    }
    goto LABEL_12;
  }
  v13 = 1610612864;
LABEL_17:
  v14 = v13 | v31 & 0xFFFFFFCF;
  BaseAddress = VirtualMemoryInformation;
  v15 = ~((unsigned int)PageSize - 1LL) & ((unsigned int)PageSize
                                         + ((unsigned __int64)lpBaseAddress & ((unsigned int)PageSize - 1LL))
                                         + nSize
                                         - 1);
  if ( v15 > v30 )
    v15 = v30;
  NumberOfBytesToProtect = v15;
  if ( v26 )
  {
    v17 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 4) = 4;
      *(_QWORD *)(v17 + 8) = BaseAddress;
      *(_QWORD *)(v17 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v17 + 24) = v14;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v17, &v22);
      if ( v22 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  v10 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v14, &OldAccessProtection);
  if ( v26 )
  {
    v18 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 4) = 5;
      *(_QWORD *)(v18 + 8) = BaseAddress;
      *(_QWORD *)(v18 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v18 + 24) = v14;
      *(_DWORD *)(v18 + 28) = v10;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v18, &v22);
      if ( v22 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  if ( v10 < 0 )
    goto LABEL_10;
  v9 = 1;
LABEL_5:
  v11 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
  v10 = v11;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten;
  if ( v11 >= 0 && v26 )
  {
    v19 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v19 )
    {
      *(_DWORD *)(v19 + 4) = 6;
      *(_QWORD *)(v19 + 8) = lpBaseAddress;
      *(_QWORD *)(v19 + 16) = nSize;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v19, &v22);
      if ( v22 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  if ( !v9 )
    goto LABEL_10;
  v16 = OldAccessProtection | 0x60000000;
  if ( (OldAccessProtection & 0xF0) == 0 )
    v16 = OldAccessProtection | 0x20000000;
  if ( v26 )
  {
    v20 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v20 )
    {
      *(_DWORD *)(v20 + 4) = 4;
      *(_QWORD *)(v20 + 8) = BaseAddress;
      *(_QWORD *)(v20 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v20 + 24) = v16;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v20, &v22);
      if ( v22 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  v10 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v16, &OldAccessProtection);
  if ( v26 )
  {
    v21 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v21 )
    {
      *(_DWORD *)(v21 + 4) = 5;
      *(_QWORD *)(v21 + 8) = BaseAddress;
      *(_QWORD *)(v21 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v21 + 24) = v16;
      *(_DWORD *)(v21 + 28) = v10;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v21, &v22);
      if ( v22 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v10 >= 0 )
    return 1;
  sub_18002BF60(v10);
  return 0;
}
