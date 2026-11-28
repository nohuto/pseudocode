/*
 * XREFs of FindFirstChangeNotificationW @ 0x1800F85E0
 * Callers:
 *     FindFirstChangeNotificationA @ 0x180192300 (FindFirstChangeNotificationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __stdcall FindFirstChangeNotificationW(LPCWSTR lpPathName, BOOL bWatchSubtree, DWORD dwNotifyFilter)
{
  BOOLEAN WatchTree; // r14
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  int v7; // ebx
  int v9; // eax
  _UNICODE_STRING NtName; // [rsp+58h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-19h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+78h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+100h] [rbp+7Fh] BYREF

  WatchTree = bWatchSubtree;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4001u);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return (HANDLE)-1LL;
  }
  v9 = NtNotifyChangeDirectoryFile(
         FileHandle,
         0LL,
         0LL,
         0LL,
         &staticIoStatusBlock,
         &staticchangebuff,
         0x20u,
         dwNotifyFilter,
         WatchTree);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    NtClose(FileHandle);
    return (HANDLE)-1LL;
  }
  return FileHandle;
}
