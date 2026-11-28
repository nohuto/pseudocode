/*
 * XREFs of InternalDeleteFileW @ 0x18008B9E8
 * Callers:
 *     DeleteFileW @ 0x18008B9B0 (DeleteFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall InternalDeleteFileW(const WCHAR *a1)
{
  ULONGLONG v1; // rsi
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // edi
  NTSTATUS v6; // ebx
  NTSTATUS v8; // ecx
  NTSTATUS v9; // eax
  int v10; // ecx
  NTSTATUS v11; // eax
  int FileInformation; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+34h] [rbp-45h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-41h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+48h] [rbp-31h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-1h] BYREF
  char v18; // [rsp+E8h] [rbp+6Fh] BYREF
  int v19; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = NtCurrentPeb()->AppCompatFlags.QuadPart & 0x100000000LL;
  v2 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, &NtFileName, 0LL, &RelativeName);
  if ( v2 >= 0 )
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    if ( v5 < 0 )
    {
      if ( v5 == -1073741811 )
      {
        v9 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
        goto LABEL_27;
      }
      if ( v5 != -1073741790 )
      {
LABEL_15:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_16:
        v8 = v5;
        goto LABEL_17;
      }
    }
    else
    {
      v5 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
      if ( v5 < 0 )
      {
        if ( v5 != -1073741822 && v5 != -1073741811 )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          goto LABEL_16;
        }
        goto LABEL_7;
      }
      if ( (FileInformation & 0x400) == 0 )
        goto LABEL_7;
      if ( (unsigned int)(v13 + 1610612733) <= 0x16 )
      {
        v10 = 4194817;
        if ( _bittest(&v10, v13 + 1610612733) )
          goto LABEL_7;
      }
      NtClose(FileHandle);
      v11 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
      v5 = v11;
      if ( v11 >= 0 )
        goto LABEL_7;
      if ( ((v11 + 1073741194) & 0xFFFFFFFC) != 0 || v11 == -1073741193 )
        goto LABEL_15;
    }
    v9 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
LABEL_27:
    v5 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
LABEL_7:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v1
      || (v19 = 3,
          v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v19, 4u, FileDispositionInformationEx),
          (int)(v6 + 0x80000000) >= 0)
      && v6 != -1073741535 )
    {
      v18 = 1;
      v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v18, 1u, FileDispositionInformation);
    }
    NtClose(FileHandle);
    if ( v6 >= 0 )
      return 1LL;
    v8 = v6;
    goto LABEL_17;
  }
  if ( v2 != -1073741801 && v2 != -1073741670 )
  {
    RtlSetLastWin32Error(3u);
    return 0LL;
  }
  v8 = v2;
LABEL_17:
  BaseSetLastNTError(v8);
  return 0LL;
}
