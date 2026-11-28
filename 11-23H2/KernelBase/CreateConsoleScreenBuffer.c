/*
 * XREFs of CreateConsoleScreenBuffer @ 0x1800AF3C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  unsigned __int16 v7; // r14
  _BYTE *EaBuffer; // rbx
  ULONG v9; // r12d
  void *lpSecurityDescriptor; // rdi
  NTSTATUS v11; // edi
  NTSTATUS v13; // ecx
  size_t v14; // r12
  char *Heap; // rax
  NTSTATUS v16; // eax
  ULONG v17; // eax
  ULONG v18; // eax
  _BYTE v19[12]; // [rsp+60h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE P[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v30; // [rsp+F6h] [rbp-Ah]

  *(_QWORD *)&v19[4] = 0LL;
  *(_DWORD *)v19 = dwFlags;
  if ( dwFlags == 2 )
  {
    v14 = *(unsigned int *)lpScreenBufferData;
    v7 = v14 + 24;
    *(_DWORD *)&v19[8] = *((_DWORD *)lpScreenBufferData + 4);
    *(_DWORD *)&v19[4] = *(_DWORD *)lpScreenBufferData;
    if ( (unsigned int)v14 > 0xFFFF || v7 < 0x18u )
    {
      v13 = -1073741675;
      goto LABEL_23;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    EaBuffer = Heap;
    if ( !Heap )
    {
      v13 = -1073741801;
      goto LABEL_23;
    }
    *((_WORD *)Heap + 3) = *(_WORD *)&v19[4] + 12;
    memcpy_0(Heap + 21, *((const void **)lpScreenBufferData + 1), v14);
  }
  else
  {
    v7 = 24;
    v30 = 12;
    EaBuffer = P;
  }
  *((_WORD *)EaBuffer + 2) = 0;
  v9 = 64;
  EaBuffer[8] = 0;
  *(_QWORD *)(EaBuffer + 9) = *(_QWORD *)v19;
  *(_DWORD *)(EaBuffer + 17) = *(_DWORD *)&v19[8];
  *(_DWORD *)EaBuffer = 0;
  if ( lpSecurityAttributes )
  {
    if ( lpSecurityAttributes->nLength != 24 )
    {
      v13 = -1073741811;
      goto LABEL_23;
    }
    lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
    v9 = lpSecurityAttributes->bInheritHandle ? 66 : 64;
  }
  else
  {
    lpSecurityDescriptor = 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v9;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v11 = NtCreateFile(
          &FileHandle,
          dwDesiredAccess | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          2u,
          0x20u,
          EaBuffer,
          v7);
  if ( EaBuffer != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v11 < 0 )
  {
    v13 = v11;
LABEL_23:
    v18 = RtlNtStatusToDosError(v13);
    RtlSetLastWin32Error(v18);
    return (HANDLE)-1LL;
  }
  if ( dwFlags != 2 )
    return FileHandle;
  v16 = ConsoleCallServer((__int64)FileHandle, (__int64)v25, 16777225LL, 16);
  if ( v16 >= 0 )
  {
    *((_QWORD *)lpScreenBufferData + 3) = v26;
    *((_QWORD *)lpScreenBufferData + 4) = v27;
    return FileHandle;
  }
  v17 = RtlNtStatusToDosError(v16);
  RtlSetLastWin32Error(v17);
  NtClose(FileHandle);
  return (HANDLE)-1LL;
}
