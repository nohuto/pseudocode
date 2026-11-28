/*
 * XREFs of CreateSymbolicLinkW @ 0x1801293A0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     GetFullPath @ 0x1801297B4 (GetFullPath.c)
 */

BOOLEAN __stdcall CreateSymbolicLinkW(LPCWSTR lpSymlinkFileName, LPCWSTR lpTargetFileName, DWORD dwFlags)
{
  char v3; // r15
  WCHAR *v4; // rdi
  _QWORD *Heap; // rbx
  char v6; // si
  void *v7; // r14
  int v8; // eax
  RTL_PATH_TYPE v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int64 v13; // rax
  USHORT Length; // ax
  __int64 v15; // rcx
  ULONG v16; // r12d
  ULONG v17; // ecx
  __int64 FullPath; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // eax
  _UNICODE_STRING NtPathName; // [rsp+60h] [rbp-59h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-49h] BYREF
  ULONG Privilege; // [rsp+78h] [rbp-41h] BYREF
  _UNICODE_STRING v27; // [rsp+80h] [rbp-39h] BYREF
  PVOID ReturnedState; // [rsp+90h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-11h] BYREF
  char FileInformation; // [rsp+138h] [rbp+7Fh] BYREF

  FileHandle = (HANDLE)-1LL;
  *(_DWORD *)&v27.Length = 0;
  v3 = dwFlags;
  v27.Buffer = 0LL;
  v4 = (WCHAR *)lpTargetFileName;
  *(_DWORD *)&NtPathName.Length = 0;
  Heap = 0LL;
  NtPathName.Buffer = 0LL;
  v6 = 0;
  ReturnedState = 0LL;
  v7 = 0LL;
  if ( !lpSymlinkFileName || !lpTargetFileName )
    goto LABEL_31;
  RtlSetLastWin32Error(0);
  Privilege = 35;
  v8 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  if ( v8 < 0 && (v3 & 2) == 0 )
    goto LABEL_5;
  v9 = RtlDetermineDosPathNameType_U(v4);
  if ( v9 == RtlPathTypeUnknown )
    goto LABEL_11;
  v10 = v9 - 1;
  if ( !v10 || (v11 = v10 - 1) == 0 )
  {
LABEL_20:
    if ( RtlDosPathNameToNtPathName_U(v4, &NtPathName, 0LL, 0LL) )
    {
      Length = NtPathName.Length;
      goto LABEL_14;
    }
LABEL_31:
    v17 = 87;
    goto LABEL_32;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    FullPath = GetFullPath(v4);
    v7 = (void *)FullPath;
    if ( !FullPath )
      goto LABEL_33;
    v4 = (WCHAR *)FullPath;
    goto LABEL_20;
  }
  if ( (unsigned int)(v12 - 1) > 1 )
    goto LABEL_20;
LABEL_11:
  v6 = 1;
  NtPathName.Buffer = v4;
  v13 = -1LL;
  do
    ++v13;
  while ( v4[v13] );
  Length = 2 * v13;
  NtPathName.MaximumLength = Length;
  NtPathName.Length = Length;
LABEL_14:
  v15 = -1LL;
  do
    ++v15;
  while ( v4[v15] );
  v16 = Length + 2 * (v15 + 10);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v16);
  if ( !Heap )
  {
    v17 = 8;
LABEL_32:
    RtlSetLastWin32Error(v17);
    goto LABEL_33;
  }
  *(_OWORD *)Heap = 0LL;
  Heap[2] = 0LL;
  if ( v6 )
    *((_DWORD *)Heap + 4) |= 1u;
  *(_DWORD *)Heap = -1610612724;
  *((_WORD *)Heap + 2) = v16 - 8;
  v19 = -1LL;
  do
    ++v19;
  while ( v4[v19] );
  v20 = 2 * v19;
  *((_WORD *)Heap + 7) = v20;
  memcpy_0((char *)Heap + 20, v4, v20);
  v21 = *((unsigned __int16 *)Heap + 7);
  *((_WORD *)Heap + 4) = v21;
  *((_WORD *)Heap + 5) = NtPathName.Length;
  memcpy_0((char *)Heap + v21 + 20, NtPathName.Buffer, NtPathName.Length);
  if ( !RtlDosPathNameToNtPathName_U(lpSymlinkFileName, &v27, 0LL, 0LL) )
  {
    v17 = 3;
    goto LABEL_32;
  }
  ObjectAttributes.ObjectName = &v27;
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
LABEL_5:
    BaseSetLastNTError(v8);
    goto LABEL_33;
  }
  v22 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, Heap, v16, 0LL, 0);
  if ( v22 < 0 )
  {
    BaseSetLastNTError(v22);
    FileInformation = 1;
    NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 1u, FileDispositionInformation);
  }
LABEL_33:
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( !v6 && NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v27.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27.Buffer);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  return GetLastError() == 0;
}
