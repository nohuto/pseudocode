/*
 * XREFs of InternalRemoveDirectoryW @ 0x18007D450
 * Callers:
 *     RemoveDirectoryW @ 0x18007D420 (RemoveDirectoryW.c)
 * Callees:
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     DeleteVolumeMountPointW @ 0x1800B3B50 (DeleteVolumeMountPointW.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall InternalRemoveDirectoryW(PCWSTR SourceString)
{
  char v2; // si
  ULONGLONG v3; // r15
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  int inited; // ebx
  __int16 v7; // ax
  ULONG v9; // ecx
  NTSTATUS v10; // eax
  unsigned __int16 *Heap; // rsi
  USHORT v12; // dx
  WCHAR *v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rbx
  unsigned __int64 v16; // rcx
  NTSTATUS v17; // eax
  HANDLE FileHandle; // [rsp+40h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  __int16 FileInformation; // [rsp+58h] [rbp-51h] BYREF
  int FileInformation_4; // [rsp+5Ch] [rbp-4Dh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING NtName; // [rsp+90h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-9h] BYREF
  char v26; // [rsp+118h] [rbp+6Fh] BYREF
  int v27; // [rsp+120h] [rbp+77h] BYREF
  DWORD BytesReturned; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = NtCurrentPeb()->AppCompatFlags.QuadPart & 0x100000000LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(SourceString, &NtName, 0LL, &RelativeName) )
  {
    v9 = 3;
    goto LABEL_21;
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
  inited = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  if ( inited >= 0 )
  {
    inited = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( inited < 0 )
    {
      if ( inited == -1073741811 || inited == -1073741822 )
        goto LABEL_7;
      RtlReleaseRelativeName(&RelativeName);
    }
    else
    {
      v7 = FileInformation;
      if ( (FileInformation & 0x400) == 0 )
        goto LABEL_7;
      if ( FileInformation_4 != -1610612733 )
      {
        if ( FileInformation_4 != -1610612724 && FileInformation_4 != -1610612711 )
        {
LABEL_63:
          if ( (v7 & 0x400) != 0 && !v2 )
          {
            NtClose(FileHandle);
            v17 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
            inited = v17;
            if ( v17 < 0 )
            {
              if ( ((v17 + 1073741194) & 0xFFFFFFFC) == 0 && v17 != -1073741193 )
              {
                v10 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
LABEL_24:
                inited = v10;
                if ( v10 >= 0 )
                  goto LABEL_7;
                goto LABEL_16;
              }
              goto LABEL_16;
            }
          }
LABEL_7:
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          if ( v3
            || (v27 = 3,
                inited = NtSetInformationFile(FileHandle, &IoStatusBlock, &v27, 4u, FileDispositionInformationEx),
                (int)(inited + 0x80000000) >= 0)
            && inited != -1073741535 )
          {
            v26 = 1;
            inited = NtSetInformationFile(FileHandle, &IoStatusBlock, &v26, 1u, FileDispositionInformation);
          }
          NtClose(FileHandle);
          if ( inited >= 0 )
            return 1LL;
          goto LABEL_17;
        }
LABEL_62:
        v2 = 1;
        goto LABEL_63;
      }
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
      if ( !Heap )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v9 = 8;
        goto LABEL_21;
      }
      if ( !DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL)
        || (v12 = Heap[5],
            DestinationString.MaximumLength = v12,
            DestinationString.Length = v12,
            v13 = (unsigned __int16 *)((char *)Heap + Heap[4] + 16),
            DestinationString.Buffer = v13,
            v12 != 96)
        && (v12 != 98 || v13[48] != 92)
        || *v13 != 92
        || v13[1] != 63 && v13[1] != 92
        || v13[2] != 63
        || v13[3] != 92
        || v13[4] != 86
        || v13[5] != 111
        || v13[6] != 108
        || v13[7] != 117
        || v13[8] != 109
        || v13[9] != 101
        || v13[10] != 123
        || v13[19] != 45
        || v13[24] != 45
        || v13[29] != 45
        || v13[34] != 45
        || v13[47] != 125 )
      {
LABEL_59:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v7 = FileInformation;
        goto LABEL_62;
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( inited >= 0 )
      {
        v14 = (WCHAR *)RtlAllocateHeap(
                         NtCurrentPeb()->ProcessHeap,
                         KernelBaseGlobalData,
                         DestinationString.Length + 4LL);
        v15 = v14;
        if ( v14 )
        {
          memcpy_0(v14, DestinationString.Buffer, DestinationString.Length);
          v15[(unsigned __int64)DestinationString.Length >> 1] = 0;
          v16 = (unsigned __int64)DestinationString.Length >> 1;
          if ( DestinationString.Buffer[v16 - 1] != 92 )
          {
            v15[v16] = 92;
            v15[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
          }
          DeleteVolumeMountPointW(v15);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
          goto LABEL_59;
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v9 = 8;
LABEL_21:
        RtlSetLastWin32Error(v9);
        return 0LL;
      }
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    goto LABEL_17;
  }
  if ( inited == -1073741811 )
  {
    v10 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    goto LABEL_24;
  }
LABEL_16:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_17:
  BaseSetLastNTError(inited);
  return 0LL;
}
