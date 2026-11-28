/*
 * XREFs of InternalRemoveDirectoryW @ 0x180101438
 * Callers:
 *     RemoveDirectoryW @ 0x180101400 (RemoveDirectoryW.c)
 *     RemoveDirectory2A @ 0x180190090 (RemoveDirectory2A.c)
 *     RemoveDirectory2W @ 0x1801900E0 (RemoveDirectory2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     DeleteVolumeMountPointW @ 0x1800F7AD0 (DeleteVolumeMountPointW.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x180192658 (BasepGetDirectoryRedirectionStatus.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall InternalRemoveDirectoryW(PCWSTR SourceString, char a2)
{
  char v3; // si
  char v4; // r12
  ULONGLONG v5; // r13
  int IsEnabledDeviceUsageNoInline; // r15d
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rcx
  NTSTATUS DirectoryRedirectionStatus; // ebx
  ULONG v10; // ecx
  NTSTATUS v12; // ecx
  NTSTATUS v13; // eax
  __int64 p_Buffer; // rcx
  __int16 v15; // ax
  unsigned __int16 *Heap; // rbx
  USHORT v17; // cx
  __int64 v18; // rax
  NTSTATUS inited; // esi
  WCHAR *v20; // rax
  WCHAR *v21; // rsi
  unsigned __int64 v22; // rcx
  NTSTATUS v23; // eax
  HANDLE FileHandle; // [rsp+40h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  __int64 FileInformation; // [rsp+58h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING NtName; // [rsp+90h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-9h] BYREF
  char v31; // [rsp+118h] [rbp+6Fh] BYREF
  int v32; // [rsp+120h] [rbp+77h] BYREF
  DWORD BytesReturned; // [rsp+128h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtName = 0LL;
  v31 = 0;
  v32 = 0;
  IoStatusBlock = 0LL;
  v3 = 0;
  v4 = a2 & 1;
  v5 = NtCurrentPeb()->AppCompatFlags.QuadPart & 0x100000000LL;
  FileInformation = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  DestinationString = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(SourceString, &NtName, 0LL, &RelativeName) )
  {
    v10 = 3;
LABEL_8:
    RtlSetLastWin32Error(v10);
    return 0LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline();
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
  DirectoryRedirectionStatus = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  if ( DirectoryRedirectionStatus >= 0 )
  {
    DirectoryRedirectionStatus = NtQueryInformationFile(
                                   FileHandle,
                                   &IoStatusBlock,
                                   &FileInformation,
                                   8u,
                                   FileAttributeTagInformation);
    if ( DirectoryRedirectionStatus < 0 )
    {
      if ( DirectoryRedirectionStatus != -1073741822 && DirectoryRedirectionStatus != -1073741811 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        goto LABEL_12;
      }
      goto LABEL_14;
    }
    v15 = FileInformation;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_14;
    if ( HIDWORD(FileInformation) == -1610612733 )
    {
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
      if ( !Heap )
      {
        RtlReleaseRelativeName(&RelativeName);
LABEL_40:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v10 = 8;
        goto LABEL_8;
      }
      if ( DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) )
      {
        v17 = Heap[5];
        DestinationString.MaximumLength = v17;
        DestinationString.Length = v17;
        v18 = Heap[4];
        DestinationString.Buffer = (unsigned __int16 *)((char *)Heap + v18 + 16);
        if ( (v17 == 96 || v17 == 98 && *(unsigned __int16 *)((char *)Heap + v18 + 112) == 92)
          && *(unsigned __int16 *)((char *)Heap + v18 + 16) == 92
          && (*(unsigned __int16 *)((char *)Heap + v18 + 18) == 63
           || *(unsigned __int16 *)((char *)Heap + v18 + 18) == 92)
          && *(unsigned __int16 *)((char *)Heap + v18 + 20) == 63
          && *(unsigned __int16 *)((char *)Heap + v18 + 22) == 92
          && *(unsigned __int16 *)((char *)Heap + v18 + 24) == 86
          && *(unsigned __int16 *)((char *)Heap + v18 + 26) == 111
          && *(unsigned __int16 *)((char *)Heap + v18 + 28) == 108
          && *(unsigned __int16 *)((char *)Heap + v18 + 30) == 117
          && *(unsigned __int16 *)((char *)Heap + v18 + 32) == 109
          && *(unsigned __int16 *)((char *)Heap + v18 + 34) == 101
          && *(unsigned __int16 *)((char *)Heap + v18 + 36) == 123
          && *(unsigned __int16 *)((char *)Heap + v18 + 54) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 64) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 74) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 84) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 110) == 125 )
        {
          inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
          if ( inited < 0 )
          {
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
            NtClose(FileHandle);
            v12 = inited;
            goto LABEL_13;
          }
          v20 = (WCHAR *)RtlAllocateHeap(
                           NtCurrentPeb()->ProcessHeap,
                           KernelBaseGlobalData,
                           DestinationString.Length + 4LL);
          v21 = v20;
          if ( !v20 )
          {
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            goto LABEL_40;
          }
          memcpy_0(v20, DestinationString.Buffer, DestinationString.Length);
          v21[(unsigned __int64)DestinationString.Length >> 1] = 0;
          v22 = (unsigned __int64)DestinationString.Length >> 1;
          if ( DestinationString.Buffer[v22 - 1] != 92 )
          {
            v21[v22] = 92;
            v21[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
          }
          DeleteVolumeMountPointW(v21);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v15 = FileInformation;
    }
    else if ( HIDWORD(FileInformation) != -1610612724 && HIDWORD(FileInformation) != -1610612711 )
    {
      goto LABEL_72;
    }
    v3 = 1;
LABEL_72:
    if ( (v15 & 0x400) == 0 )
      goto LABEL_14;
    if ( v3 )
      goto LABEL_14;
    NtClose(FileHandle);
    v23 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    DirectoryRedirectionStatus = v23;
    if ( v23 >= 0 )
      goto LABEL_14;
    if ( ((v23 + 1073741194) & 0xFFFFFFFC) != 0 || v23 == -1073741193 )
      goto LABEL_31;
    v13 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
    goto LABEL_30;
  }
  if ( DirectoryRedirectionStatus != -1073741811 )
  {
LABEL_31:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
    v12 = DirectoryRedirectionStatus;
LABEL_13:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v13 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
LABEL_30:
  DirectoryRedirectionStatus = v13;
  if ( v13 < 0 )
    goto LABEL_31;
LABEL_14:
  if ( !(unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_16:
    if ( v5
      || (v32 = 3,
          DirectoryRedirectionStatus = NtSetInformationFile(
                                         FileHandle,
                                         &IoStatusBlock,
                                         &v32,
                                         4u,
                                         FileDispositionInformationEx),
          (int)(DirectoryRedirectionStatus + 0x80000000) >= 0)
      && DirectoryRedirectionStatus != -1073741535 )
    {
      v31 = 1;
      DirectoryRedirectionStatus = NtSetInformationFile(
                                     FileHandle,
                                     &IoStatusBlock,
                                     &v31,
                                     1u,
                                     FileDispositionInformation);
    }
    goto LABEL_18;
  }
  if ( !v4 )
    goto LABEL_16;
  p_Buffer = (__int64)&NtName.Buffer;
  if ( !IsEnabledDeviceUsageNoInline )
    p_Buffer = 8LL;
  DirectoryRedirectionStatus = BasepGetDirectoryRedirectionStatus(*(_QWORD *)p_Buffer, FileHandle);
  if ( DirectoryRedirectionStatus >= 0 )
    goto LABEL_16;
LABEL_18:
  if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  }
  NtClose(FileHandle);
  if ( DirectoryRedirectionStatus < 0 )
    goto LABEL_12;
  return 1LL;
}
