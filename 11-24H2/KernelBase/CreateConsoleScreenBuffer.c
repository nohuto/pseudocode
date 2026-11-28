/*
 * XREFs of CreateConsoleScreenBuffer @ 0x180125570
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  unsigned __int16 v7; // si
  __int128 *EaBuffer; // rbx
  size_t v9; // r12
  __int128 *Heap; // rax
  NTSTATUS v11; // ecx
  ULONG v12; // r12d
  __int64 v13; // xmm0_8
  int v14; // eax
  void *lpSecurityDescriptor; // rdi
  NTSTATUS v16; // edi
  int v17; // eax
  ULONG v18; // eax
  ULONG v20; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[12]; // [rsp+68h] [rbp-98h]
  DWORD v23; // [rsp+78h] [rbp-88h]
  ULONG ShareAccess; // [rsp+7Ch] [rbp-84h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  __int128 P; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v31; // [rsp+100h] [rbp+0h]

  ShareAccess = dwShareMode;
  v23 = dwDesiredAccess;
  v31 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  *(_QWORD *)&v22[4] = 0LL;
  *(_DWORD *)v22 = dwFlags;
  P = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( dwFlags == 2 )
  {
    v9 = *(unsigned int *)lpScreenBufferData;
    *(_DWORD *)&v22[8] = *((_DWORD *)lpScreenBufferData + 4);
    *(_DWORD *)&v22[4] = v9;
    v7 = v9 + 24;
    if ( (unsigned int)v9 > 0xFFFF || v7 < 0x18u )
    {
      v11 = -1073741675;
      goto LABEL_23;
    }
    Heap = (__int128 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(v9 + 24));
    EaBuffer = Heap;
    if ( !Heap )
    {
      v11 = -1073741801;
LABEL_23:
      v20 = RtlNtStatusToDosError(v11);
      RtlSetLastWin32Error(v20);
      return (HANDLE)-1LL;
    }
    *((_WORD *)Heap + 3) = *(_WORD *)&v22[4] + 12;
    memcpy_0((char *)Heap + 21, *((const void **)lpScreenBufferData + 1), v9);
  }
  else
  {
    v7 = 24;
    WORD3(P) = 12;
    EaBuffer = &P;
  }
  *((_WORD *)EaBuffer + 2) = 0;
  v12 = 64;
  v13 = *(_QWORD *)v22;
  v14 = *(_DWORD *)&v22[8];
  *((_BYTE *)EaBuffer + 8) = 0;
  *(_QWORD *)((char *)EaBuffer + 9) = v13;
  *(_DWORD *)((char *)EaBuffer + 17) = v14;
  *(_DWORD *)EaBuffer = 0;
  if ( !lpSecurityAttributes )
  {
    lpSecurityDescriptor = 0LL;
    goto LABEL_13;
  }
  if ( lpSecurityAttributes->nLength != 24 )
  {
    v11 = -1073741811;
    goto LABEL_23;
  }
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v12 = lpSecurityAttributes->bInheritHandle ? 66 : 64;
LABEL_13:
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v12;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v16 = NtCreateFile(
          &FileHandle,
          v23 | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          ShareAccess,
          2u,
          0x20u,
          EaBuffer,
          v7);
  if ( EaBuffer != &P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v16 < 0 )
  {
    v11 = v16;
    goto LABEL_23;
  }
  if ( dwFlags != 2 )
    return FileHandle;
  v27 = 0LL;
  v28 = 0LL;
  v17 = ConsoleCallServer((__int64)FileHandle, &v27, 16777225, 16);
  if ( v17 >= 0 )
  {
    *((_QWORD *)lpScreenBufferData + 3) = *((_QWORD *)&v27 + 1);
    *((_QWORD *)lpScreenBufferData + 4) = v28;
    return FileHandle;
  }
  v18 = RtlNtStatusToDosError(v17);
  RtlSetLastWin32Error(v18);
  NtClose(FileHandle);
  return (HANDLE)-1LL;
}
