/*
 * XREFs of CreateSymbolicLinkW @ 0x1800FF210
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetFullPath @ 0x18012375C (GetFullPath.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

BOOLEAN __stdcall CreateSymbolicLinkW(LPCWSTR lpSymlinkFileName, LPCWSTR lpTargetFileName, DWORD dwFlags)
{
  char v3; // r12
  WCHAR *v4; // rsi
  _DWORD *v5; // rdi
  char v6; // r14
  void *v7; // r15
  int v8; // eax
  RTL_PATH_TYPE v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  int v13; // eax
  ULONG v14; // r13d
  _DWORD *Heap; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  int v18; // eax
  __int64 FullPath; // rax
  ULONG v21; // ecx
  _UNICODE_STRING NtPathName; // [rsp+60h] [rbp-59h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-49h] BYREF
  ULONG Privilege; // [rsp+78h] [rbp-41h] BYREF
  _UNICODE_STRING v25; // [rsp+80h] [rbp-39h] BYREF
  PVOID ReturnedState; // [rsp+90h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-11h] BYREF
  char FileInformation; // [rsp+138h] [rbp+7Fh] BYREF

  FileHandle = (HANDLE)-1LL;
  *(_QWORD *)&v25.Length = 0LL;
  v25.Buffer = 0LL;
  *(_QWORD *)&NtPathName.Length = 0LL;
  v3 = dwFlags;
  v4 = (WCHAR *)lpTargetFileName;
  NtPathName.Buffer = 0LL;
  v5 = 0LL;
  FileInformation = 0;
  v6 = 0;
  ReturnedState = 0LL;
  v7 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  if ( !lpSymlinkFileName || !lpTargetFileName )
    goto LABEL_38;
  RtlSetLastWin32Error(0);
  Privilege = 35;
  v8 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  if ( v8 < 0 && (v3 & 2) == 0 )
    goto LABEL_34;
  v9 = RtlDetermineDosPathNameType_U(v4);
  if ( v9 == RtlPathTypeUnknown )
    goto LABEL_31;
  v10 = v9 - 1;
  if ( !v10 || (v11 = v10 - 1) == 0 )
  {
LABEL_9:
    if ( RtlDosPathNameToNtPathName_U(v4, &NtPathName, 0LL, 0LL) )
      goto LABEL_10;
LABEL_38:
    v21 = 87;
    goto LABEL_39;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    FullPath = GetFullPath(v4);
    v7 = (void *)FullPath;
    if ( !FullPath )
      goto LABEL_17;
    v4 = (WCHAR *)FullPath;
    goto LABEL_9;
  }
  if ( (unsigned int)(v12 - 1) >= 2 )
    goto LABEL_9;
LABEL_31:
  NtPathName.Buffer = v4;
  v6 = 1;
  NtPathName.MaximumLength = 2 * wcslen(v4);
  NtPathName.Length = NtPathName.MaximumLength;
LABEL_10:
  v13 = wcslen(v4);
  v14 = NtPathName.Length + 20 + 2 * v13;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14);
  v5 = Heap;
  if ( !Heap )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_17;
  }
  memset_0(Heap, 0, v14);
  if ( v6 )
    v5[4] |= 1u;
  *v5 = -1610612724;
  *((_WORD *)v5 + 2) = v14 - 8;
  *((_WORD *)v5 + 6) = 0;
  v16 = 2 * wcslen(v4);
  *((_WORD *)v5 + 7) = v16;
  memcpy_0(v5 + 5, v4, v16);
  v17 = *((unsigned __int16 *)v5 + 7);
  *((_WORD *)v5 + 4) = v17;
  *((_WORD *)v5 + 5) = NtPathName.Length;
  memcpy_0((char *)v5 + v17 + 20, NtPathName.Buffer, NtPathName.Length);
  if ( !RtlDosPathNameToNtPathName_U(lpSymlinkFileName, &v25, 0LL, 0LL) )
  {
    v21 = 3;
LABEL_39:
    RtlSetLastWin32Error(v21);
    goto LABEL_17;
  }
  ObjectAttributes.ObjectName = &v25;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateFile(
         &FileHandle,
         0x110100u,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0x80u,
         0,
         2u,
         (v3 & 1) != 0 ? 2097185 : 2097248,
         0LL,
         0);
  if ( v8 < 0 )
  {
LABEL_34:
    BaseSetLastNTError(v8);
    goto LABEL_17;
  }
  v18 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v5, v14, 0LL, 0);
  if ( v18 < 0 )
  {
    BaseSetLastNTError(v18);
    FileInformation = 1;
    NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 1u, FileDispositionInformation);
  }
LABEL_17:
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( !v6 && NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v25.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25.Buffer);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  return NtCurrentTeb()->LastErrorValue == 0;
}
