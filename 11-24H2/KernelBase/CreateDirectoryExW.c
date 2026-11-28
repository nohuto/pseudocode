/*
 * XREFs of CreateDirectoryExW @ 0x18010BB00
 * Callers:
 *     <none>
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x180008790 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     BaseMarkFileForDelete @ 0x1800D2050 (BaseMarkFileForDelete.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     __report_rangecheckfailure @ 0x180126ADC (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180127898 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall CreateDirectoryExW(
        LPCWSTR lpTemplateDirectory,
        LPCWSTR lpNewDirectory,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  int v3; // esi
  ULONG v5; // ecx
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  NTSTATUS v11; // ecx
  int v12; // eax
  NTSTATUS v13; // eax
  PWCH v14; // rsi
  int FullPathName_UEx; // eax
  void *EaBuffer; // rdi
  ULONG EaLength; // r12d
  NTSTATUS v18; // ebx
  PWCH v19; // r8
  ULONG v20; // r14d
  PVOID Heap; // rax
  NTSTATUS v22; // ebx
  ULONG v23; // eax
  unsigned int v24; // ebx
  ACCESS_MASK v25; // ebx
  int inited; // r14d
  char v27; // r14
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rbx
  __int64 v30; // rdi
  char *v31; // r15
  int v32; // r15d
  __int16 v33; // cx
  _WORD *v34; // rax
  _WORD *v35; // rsi
  unsigned __int64 v36; // rcx
  int v37; // r14d
  ULONG v38; // esi
  unsigned int *v39; // rax
  unsigned int *v40; // rdi
  unsigned int *i; // rbx
  int *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  char v46; // [rsp+B0h] [rbp-80h]
  HANDLE FileHandle; // [rsp+B8h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-70h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-58h] BYREF
  int v52; // [rsp+E8h] [rbp-48h] BYREF
  ULONG v53; // [rsp+ECh] [rbp-44h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp-20h] BYREF
  __int64 v58; // [rsp+140h] [rbp+10h] BYREF
  HANDLE v59; // [rsp+148h] [rbp+18h] BYREF
  HANDLE v60; // [rsp+150h] [rbp+20h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+158h] [rbp+28h] BYREF
  _UNICODE_STRING String2; // [rsp+178h] [rbp+48h] BYREF
  __int128 v63; // [rsp+188h] [rbp+58h] BYREF
  _RTL_RELATIVE_NAME_U v64; // [rsp+198h] [rbp+68h] BYREF
  PVOID ReturnedState; // [rsp+1B8h] [rbp+88h] BYREF
  _UNICODE_STRING NtName; // [rsp+1C0h] [rbp+90h] BYREF
  PWSTR FilePart; // [rsp+1D0h] [rbp+A0h] BYREF
  LPSECURITY_ATTRIBUTES v68; // [rsp+1D8h] [rbp+A8h]
  __int64 v69; // [rsp+1E0h] [rbp+B0h] BYREF
  _OWORD FileInformation[2]; // [rsp+1E8h] [rbp+B8h] BYREF
  ULONG FileAttributes[2]; // [rsp+208h] [rbp+D8h]
  WCHAR v72[264]; // [rsp+210h] [rbp+E0h] BYREF

  v68 = lpSecurityAttributes;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  Handle = 0LL;
  LOBYTE(v3) = 0;
  v46 = 0;
  LODWORD(v50) = v3;
  v59 = 0LL;
  v60 = 0LL;
  NtName = 0LL;
  v55 = 0LL;
  String2 = 0LL;
  v53 = 0;
  IoStatusBlock = 0LL;
  *(_QWORD *)FileAttributes = 0LL;
  DestinationString = 0LL;
  v52 = 0;
  memset(&RelativeName, 0, sizeof(RelativeName));
  v54 = 0LL;
  memset(&v64, 0, sizeof(v64));
  v69 = 0LL;
  ReturnedState = 0LL;
  v63 = 0LL;
  LODWORD(v58) = 0;
  memset(FileInformation, 0, sizeof(FileInformation));
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpTemplateDirectory, &NtName, 0LL, &RelativeName) )
  {
    v5 = 3;
LABEL_3:
    RtlSetLastWin32Error(v5);
    return 0;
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
  v9 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x204021u);
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( v9 != -1073741811 )
      goto LABEL_11;
    v10 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
    if ( v10 < 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
  FileAttributes[0] = 128;
  v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( v10 < 0 )
    goto LABEL_15;
  if ( (FileAttributes[0] & 0x400) != 0 )
  {
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v55, 8u, FileAttributeTagInformation);
    if ( v10 < 0 )
      goto LABEL_15;
    if ( (unsigned int)(HIDWORD(v55) + 2147483613) <= 3
      || (unsigned int)(HIDWORD(v55) + 1610612733) <= 0x1A
      && (v12 = 67109377, _bittest(&v12, HIDWORD(v55) + 1610612733)) )
    {
      v46 = 1;
    }
    else
    {
      CloseHandle(FileHandle);
      v10 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
      if ( v10 < 0 )
      {
LABEL_11:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
        v11 = v10;
LABEL_13:
        BaseSetLastNTError(v11);
        return 0;
      }
    }
  }
  v13 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v52, 4u, FileCaseSensitiveInformation);
  v10 = v13;
  if ( v13 >= 0 )
  {
    LODWORD(v50) = (v52 & 1) != 0;
    goto LABEL_27;
  }
  if ( v13 != -1073741811 && v13 != -1073741637 )
  {
LABEL_15:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    CloseHandle(FileHandle);
    goto LABEL_12;
  }
LABEL_27:
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v64) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v5 = 3;
    goto LABEL_3;
  }
  v14 = String2.Buffer;
  if ( RtlEqualUnicodeString(&NtName, &String2, 1u) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlReleaseRelativeName(&v64);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    NtClose(FileHandle);
    v5 = 123;
    goto LABEL_3;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( !RtlAreLongPathsEnabled() && String2.Length > 0x1F0u )
  {
    FilePart = 0LL;
    if ( *lpNewDirectory != 92 || lpNewDirectory[1] != 92 || lpNewDirectory[2] != 63 || lpNewDirectory[3] != 92 )
    {
      InputPathType = RtlPathTypeUnknown;
      FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpNewDirectory, 0, 0LL, &FilePart, &InputPathType);
      if ( FullPathName_UEx < 0 )
        BaseSetLastNTError(FullPathName_UEx);
      if ( !((unsigned int)InputPathType >> 1) || ((unsigned int)InputPathType >> 1) + 12 > 0x104 )
      {
        RtlReleaseRelativeName(&v64);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        CloseHandle(FileHandle);
        v5 = 206;
        goto LABEL_3;
      }
    }
  }
  if ( v64.RelativeName.Length )
    String2 = v64.RelativeName;
  else
    v64.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v53, 4u, FileEaInformation);
  if ( v18 < 0 )
  {
    RtlReleaseRelativeName(&v64);
    v19 = v14;
    goto LABEL_48;
  }
  v20 = v53;
  if ( v53 )
  {
    while ( 1 )
    {
      v20 *= 2;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v20);
      EaLength = 0;
      EaBuffer = Heap;
      if ( !Heap )
        break;
      v22 = NtQueryEaFile(FileHandle, &IoStatusBlock, Heap, v20, 0, 0LL, 0, 0LL, 1u);
      if ( v22 >= 0 )
      {
        EaLength = IoStatusBlock.Information;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        EaBuffer = 0LL;
        IoStatusBlock.Information = 0LL;
      }
      if ( v22 != -2147483643 && v22 != -1073741789 )
        goto LABEL_58;
    }
    RtlReleaseRelativeName(&v64);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    CloseHandle(FileHandle);
    goto LABEL_67;
  }
LABEL_58:
  ObjectAttributes.RootDirectory = v64.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v68 )
    ObjectAttributes.SecurityDescriptor = v68->lpSecurityDescriptor;
  v23 = FileAttributes[0] & 0xFFFFFBFF;
  v24 = FileAttributes[0] & 0x400 | 0x20030200;
  FileAttributes[0] &= ~0x400u;
  v25 = v24 >> 9;
  if ( HIDWORD(v55) == -1610612724 )
  {
    InputPathType = RtlPathTypeDriveRelative|0x20;
    inited = RtlAcquirePrivilege((PULONG)&InputPathType, 1u, 0, &ReturnedState);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&v64);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      if ( EaBuffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      CloseHandle(FileHandle);
LABEL_65:
      v11 = inited;
      goto LABEL_13;
    }
    v23 = FileAttributes[0];
  }
  v18 = NtCreateFile(&Handle, v25, &ObjectAttributes, &IoStatusBlock, 0LL, v23, 3u, 2u, 0x204021u, EaBuffer, EaLength);
  if ( HIDWORD(v55) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v18 == -1073741811 || v18 == -1073741790 )
  {
    v27 = v46;
    if ( v46 )
    {
      RtlReleaseRelativeName(&v64);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      if ( !EaBuffer )
        goto LABEL_49;
      v19 = (PWCH)EaBuffer;
LABEL_48:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
LABEL_49:
      CloseHandle(FileHandle);
LABEL_50:
      v11 = v18;
      goto LABEL_13;
    }
    v18 = NtCreateFile(
            &Handle,
            0x100181u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            FileAttributes[0],
            3u,
            2u,
            0x4021u,
            EaBuffer,
            EaLength);
  }
  else
  {
    v27 = v46;
  }
  RtlReleaseRelativeName(&v64);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( EaBuffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v18 < 0 )
  {
    NtClose(FileHandle);
    if ( RtlIsDosDeviceName_U(lpNewDirectory) )
      v18 = -1073741565;
    goto LABEL_50;
  }
  if ( !v27 )
  {
    v37 = FileAttributes[0];
    if ( (FileAttributes[0] & 0x180000) != 0
      && (FileAttributes[0] &= 0x180000u,
          v18 = NtSetInformationFile(Handle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v18 < 0)
      || (_BYTE)v50
      && (v18 = NtSetInformationFile(Handle, &IoStatusBlock, &v52, 4u, FileCaseSensitiveInformation), v18 < 0) )
    {
      NtClose(FileHandle);
      NtClose(Handle);
      goto LABEL_50;
    }
    v38 = 4096;
    LODWORD(v54) = 4096;
    while ( 1 )
    {
      v39 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v38);
      v40 = v39;
      if ( !v39 )
        break;
      v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v39, v38, FileStreamInformation);
      if ( v18 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
        v38 *= 2;
        v40 = 0LL;
      }
      if ( v18 != -2147483643 && v18 != -1073741789 )
        goto LABEL_142;
    }
    BaseMarkFileForDelete(Handle, v37);
    BaseSetLastNTError(-1073741801);
LABEL_142:
    if ( v18 >= 0 && IoStatusBlock.Information )
    {
      for ( i = v40; ; i = (unsigned int *)((char *)i + *i) )
      {
        *((_QWORD *)&v63 + 1) = i + 6;
        LODWORD(v50) = 0;
        LOWORD(v63) = *((_WORD *)i + 2);
        WORD1(v63) = v63;
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v63;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtCreateFile(&v59, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
        {
          v43 = 0LL;
          v44 = (unsigned __int16)v63 >> 1;
          if ( (unsigned __int16)v63 >> 1 )
          {
            v45 = *((_QWORD *)&v63 + 1) - (_QWORD)v72;
            v42 = (int *)v72;
            do
            {
              if ( (unsigned int)v43 >= 0x100 )
                break;
              v43 = (unsigned int)(v43 + 1);
              *(_WORD *)v42 = *(_WORD *)((char *)v42 + v45);
              v42 = (int *)((char *)v42 + 2);
            }
            while ( (unsigned int)v43 < (unsigned int)v44 );
          }
          if ( 2 * (unsigned __int64)(unsigned int)v43 >= 0x202 )
            _report_rangecheckfailure(v43, v42, v44);
          v60 = (HANDLE)-1LL;
          v72[(unsigned int)v43] = 0;
          HIDWORD(v54) = 0;
          BaseCopyStream(
            0LL,
            &v59,
            0x80100000,
            v72,
            Handle,
            0,
            (__int64 *)i + 1,
            (int *)&v54 + 1,
            &v60,
            0LL,
            (ULONG *)&v54,
            &v69,
            0LL,
            0,
            0,
            0,
            (__int64)&v50,
            0,
            0,
            0,
            0,
            (ULONG *)&v58);
          NtClose(v59);
          if ( v60 != (HANDLE)-1LL )
            NtClose(v60);
        }
        if ( !*i )
          break;
      }
    }
    if ( v40 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
    NtClose(FileHandle);
    if ( Handle )
      NtClose(Handle);
    return 1;
  }
  v28 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v29 = v28;
  if ( !v28 )
  {
    NtClose(FileHandle);
    NtClose(Handle);
LABEL_67:
    v11 = -1073741801;
    goto LABEL_13;
  }
  v10 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, v28, 0x4000u);
  if ( v10 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
    NtClose(FileHandle);
    NtClose(Handle);
    goto LABEL_12;
  }
  if ( *(_DWORD *)v29 != -1610612733 )
  {
    if ( *(_DWORD *)v29 != -1610612724 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
      NtClose(FileHandle);
      NtClose(Handle);
      v11 = -1073741773;
      goto LABEL_13;
    }
    goto LABEL_95;
  }
  v30 = v29[4];
  v31 = (char *)v29 + v30;
  if ( v29[5] != 96 && (v29[5] != 98 || *(unsigned __int16 *)((char *)v29 + v30 + 112) != 92)
    || *((_WORD *)v31 + 8) != 92
    || (v33 = *(unsigned __int16 *)((char *)v29 + v30 + 18), v33 != 63) && v33 != 92
    || *(unsigned __int16 *)((char *)v29 + v30 + 20) != 63
    || *(unsigned __int16 *)((char *)v29 + v30 + 22) != 92
    || *(unsigned __int16 *)((char *)v29 + v30 + 24) != 86
    || *(unsigned __int16 *)((char *)v29 + v30 + 26) != 111
    || *(unsigned __int16 *)((char *)v29 + v30 + 28) != 108
    || *(unsigned __int16 *)((char *)v29 + v30 + 30) != 117
    || *(unsigned __int16 *)((char *)v29 + v30 + 32) != 109
    || *(unsigned __int16 *)((char *)v29 + v30 + 34) != 101
    || *(unsigned __int16 *)((char *)v29 + v30 + 36) != 123
    || *(unsigned __int16 *)((char *)v29 + v30 + 54) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 64) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 74) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 84) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 110) != 125
    || v29[5] != 98
    || v33 != 63 )
  {
LABEL_95:
    v32 = 1;
    inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v29, v29[2] + 8, 0LL, 0);
    goto LABEL_96;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
  v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
  v35 = v34;
  if ( !v34 )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_128;
  }
  if ( inited < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
    BaseSetLastNTError(inited);
LABEL_128:
    v32 = 0;
    goto LABEL_96;
  }
  memcpy_0(v34, DestinationString.Buffer, DestinationString.Length);
  v35[(unsigned __int64)DestinationString.Length >> 1] = 0;
  v36 = (unsigned __int64)DestinationString.Length >> 1;
  if ( DestinationString.Buffer[v36 - 1] != 92 )
  {
    v35[v36] = 92;
    v35[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
  }
  *(unsigned __int16 *)((char *)v29 + v30 + 18) = 92;
  if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
  {
    v32 = SetVolumeMountPointWStub(v35, v31 + 16);
  }
  else
  {
    v32 = 0;
    BaseSetLastNTError(-1073741637);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
  *(unsigned __int16 *)((char *)v29 + v30 + 18) = 63;
LABEL_96:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
  NtClose(FileHandle);
  NtClose(Handle);
  if ( !v32 )
    return 0;
  if ( inited < 0 )
    goto LABEL_65;
  return 1;
}
