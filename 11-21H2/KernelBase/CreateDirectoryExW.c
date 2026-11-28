/*
 * XREFs of CreateDirectoryExW @ 0x1800FB400
 * Callers:
 *     <none>
 * Callees:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     GetFullPathNameW @ 0x18003B150 (GetFullPathNameW.c)
 *     RtlAreLongPathsEnabled @ 0x18003F8E0 (RtlAreLongPathsEnabled.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B70F0 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1800B7E4C (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     BaseMarkFileForDelete @ 0x1800F7AC0 (BaseMarkFileForDelete.c)
 */

BOOL __stdcall CreateDirectoryExW(
        LPCWSTR lpTemplateDirectory,
        LPCWSTR lpNewDirectory,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL v3; // esi
  ULONG v5; // ecx
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  NTSTATUS v11; // ecx
  int v12; // eax
  NTSTATUS v13; // eax
  PWCH v14; // rsi
  DWORD FullPathNameW; // eax
  PVOID EaBuffer; // rdi
  ULONG EaLength; // r12d
  NTSTATUS v18; // ebx
  PWCH v19; // r8
  ULONG v20; // r14d
  NTSTATUS v21; // ebx
  ULONG v22; // eax
  unsigned int v23; // ebx
  ACCESS_MASK v24; // ebx
  int inited; // r14d
  char v26; // r14
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v28; // rdi
  _WORD *v29; // rbx
  int v30; // r15d
  _WORD *v31; // rax
  _WORD *v32; // rsi
  unsigned __int64 v33; // rcx
  int v34; // r14d
  ULONG v35; // esi
  unsigned int *v36; // rax
  unsigned int *v37; // rdi
  unsigned int *i; // rbx
  unsigned int v39; // ecx
  unsigned int v40; // r8d
  signed __int64 v41; // r9
  int *v42; // rdx
  char v43; // [rsp+A0h] [rbp-80h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-68h] BYREF
  int v47; // [rsp+C8h] [rbp-58h] BYREF
  BOOL v48; // [rsp+CCh] [rbp-54h]
  ULONG Privilege[2]; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-48h] BYREF
  ULONG v51; // [rsp+E0h] [rbp-40h] BYREF
  int v52; // [rsp+E4h] [rbp-3Ch] BYREF
  unsigned int v53; // [rsp+E8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-20h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+130h] [rbp+10h] BYREF
  PVOID ReturnedState; // [rsp+150h] [rbp+30h] BYREF
  HANDLE v58; // [rsp+158h] [rbp+38h] BYREF
  HANDLE v59; // [rsp+160h] [rbp+40h] BYREF
  _UNICODE_STRING String2; // [rsp+168h] [rbp+48h] BYREF
  _WORD v61[4]; // [rsp+178h] [rbp+58h] BYREF
  unsigned int *v62; // [rsp+180h] [rbp+60h]
  _RTL_RELATIVE_NAME_U v63; // [rsp+188h] [rbp+68h] BYREF
  _UNICODE_STRING NtName; // [rsp+1A8h] [rbp+88h] BYREF
  __int64 v65; // [rsp+1B8h] [rbp+98h] BYREF
  LPWSTR FilePart; // [rsp+1C0h] [rbp+A0h] BYREF
  _OWORD FileInformation[2]; // [rsp+1C8h] [rbp+A8h] BYREF
  ULONG FileAttributes[2]; // [rsp+1E8h] [rbp+C8h]
  WCHAR v69[264]; // [rsp+1F0h] [rbp+D0h] BYREF

  *(_QWORD *)Privilege = lpSecurityAttributes;
  v43 = 0;
  v50 = 0LL;
  v47 = 0;
  LOBYTE(v3) = 0;
  *(_QWORD *)FileAttributes = 0LL;
  v48 = v3;
  v65 = 0LL;
  ReturnedState = 0LL;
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
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v50, 8u, FileAttributeTagInformation);
    if ( v10 < 0 )
      goto LABEL_15;
    if ( (unsigned int)(HIDWORD(v50) + 2147483613) <= 3
      || (unsigned int)(HIDWORD(v50) + 1610612733) <= 0x1A
      && (v12 = 67109377, _bittest(&v12, HIDWORD(v50) + 1610612733)) )
    {
      v43 = 1;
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
  v13 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v47, 4u, FileCaseSensitiveInformation);
  v10 = v13;
  if ( v13 >= 0 )
  {
    v48 = (v47 & 1) != 0;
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
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v63) )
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
    RtlReleaseRelativeName(&v63);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    NtClose(FileHandle);
    v5 = 123;
    goto LABEL_3;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( !RtlAreLongPathsEnabled()
    && String2.Length > 0x1F0u
    && (*lpNewDirectory != 92 || lpNewDirectory[1] != 92 || lpNewDirectory[2] != 63 || lpNewDirectory[3] != 92) )
  {
    FullPathNameW = GetFullPathNameW(lpNewDirectory, 0, 0LL, &FilePart);
    if ( !FullPathNameW || FullPathNameW + 12 > 0x104 )
    {
      RtlReleaseRelativeName(&v63);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      CloseHandle(FileHandle);
      v5 = 206;
      goto LABEL_3;
    }
  }
  if ( v63.RelativeName.Length )
    String2 = v63.RelativeName;
  else
    v63.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v51, 4u, FileEaInformation);
  if ( v18 < 0 )
  {
    RtlReleaseRelativeName(&v63);
    v19 = v14;
    goto LABEL_46;
  }
  v20 = v51;
  if ( v51 )
  {
    while ( 1 )
    {
      v20 *= 2;
      EaLength = 0;
      EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v20);
      if ( !EaBuffer )
        break;
      v21 = NtQueryEaFile(FileHandle, &IoStatusBlock, EaBuffer, v20, 0, 0LL, 0, 0LL, 1u);
      if ( v21 >= 0 )
      {
        EaLength = IoStatusBlock.Information;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        EaBuffer = 0LL;
        IoStatusBlock.Information = 0LL;
      }
      if ( v21 != -2147483643 && v21 != -1073741789 )
        goto LABEL_56;
    }
    RtlReleaseRelativeName(&v63);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    CloseHandle(FileHandle);
    goto LABEL_65;
  }
LABEL_56:
  ObjectAttributes.RootDirectory = v63.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( *(_QWORD *)Privilege )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(*(_QWORD *)Privilege + 8LL);
  v22 = FileAttributes[0] & 0xFFFFFBFF;
  v23 = FileAttributes[0] & 0x400 | 0x20030200;
  FileAttributes[0] &= ~0x400u;
  v24 = v23 >> 9;
  if ( HIDWORD(v50) == -1610612724 )
  {
    Privilege[0] = 35;
    inited = RtlAcquirePrivilege(Privilege, 1u, 0, &ReturnedState);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&v63);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      if ( EaBuffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      CloseHandle(FileHandle);
LABEL_63:
      v11 = inited;
      goto LABEL_13;
    }
    v22 = FileAttributes[0];
  }
  v18 = NtCreateFile(&Handle, v24, &ObjectAttributes, &IoStatusBlock, 0LL, v22, 3u, 2u, 0x204021u, EaBuffer, EaLength);
  if ( HIDWORD(v50) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v18 == -1073741811 || v18 == -1073741790 )
  {
    v26 = v43;
    if ( v43 )
    {
      RtlReleaseRelativeName(&v63);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      if ( !EaBuffer )
        goto LABEL_47;
      v19 = (PWCH)EaBuffer;
LABEL_46:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
LABEL_47:
      CloseHandle(FileHandle);
LABEL_48:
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
    v26 = v43;
  }
  RtlReleaseRelativeName(&v63);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( EaBuffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v18 < 0 )
  {
    NtClose(FileHandle);
    if ( RtlIsDosDeviceName_U(lpNewDirectory) )
      v18 = -1073741565;
    goto LABEL_48;
  }
  if ( v26 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    v28 = Heap;
    if ( !Heap )
    {
      NtClose(FileHandle);
      NtClose(Handle);
LABEL_65:
      v11 = -1073741801;
      goto LABEL_13;
    }
    v18 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, Heap, 0x4000u);
    if ( v18 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
LABEL_87:
      NtClose(FileHandle);
      NtClose(Handle);
      goto LABEL_48;
    }
    if ( *(_DWORD *)v28 != -1610612733 )
    {
      if ( *(_DWORD *)v28 != -1610612724 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
        NtClose(FileHandle);
        NtClose(Handle);
        v11 = -1073741773;
        goto LABEL_13;
      }
      goto LABEL_94;
    }
    v29 = (unsigned __int16 *)((char *)v28 + v28[4]);
    if ( v28[5] != 96 && (v28[5] != 98 || v29[56] != 92)
      || v29[8] != 92
      || v29[9] != 63 && v29[9] != 92
      || v29[10] != 63
      || v29[11] != 92
      || v29[12] != 86
      || v29[13] != 111
      || v29[14] != 108
      || v29[15] != 117
      || v29[16] != 109
      || v29[17] != 101
      || v29[18] != 123
      || v29[27] != 45
      || v29[32] != 45
      || v29[37] != 45
      || v29[42] != 45
      || v29[55] != 125
      || v28[5] != 98
      || v29[9] != 63 )
    {
LABEL_94:
      v30 = 1;
      inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v28, v28[2] + 8, 0LL, 0);
      goto LABEL_95;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
    v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
    v32 = v31;
    if ( v31 )
    {
      if ( inited >= 0 )
      {
        memcpy_0(v31, DestinationString.Buffer, DestinationString.Length);
        v32[(unsigned __int64)DestinationString.Length >> 1] = 0;
        v33 = (unsigned __int64)DestinationString.Length >> 1;
        if ( DestinationString.Buffer[v33 - 1] != 92 )
        {
          v32[v33] = 92;
          v32[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
        }
        v29[9] = 92;
        if ( IsBasepGetComputerNameFromNtPathPresent() )
        {
          v30 = SetVolumeMountPointWStub(v32, v29 + 8);
        }
        else
        {
          v30 = 0;
          BaseSetLastNTError(-1073741637);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
        v29[9] = 63;
LABEL_95:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
        NtClose(FileHandle);
        NtClose(Handle);
        if ( !v30 )
          return 0;
        if ( inited < 0 )
          goto LABEL_63;
        return 1;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
      BaseSetLastNTError(inited);
    }
    else
    {
      RtlSetLastWin32Error(8u);
    }
    v30 = 0;
    goto LABEL_95;
  }
  v34 = FileAttributes[0];
  if ( (FileAttributes[0] & 0x180000) != 0 )
  {
    FileAttributes[0] &= 0x180000u;
    v18 = NtSetInformationFile(Handle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v18 < 0 )
      goto LABEL_87;
  }
  if ( v48 )
  {
    v18 = NtSetInformationFile(Handle, &IoStatusBlock, &v47, 4u, FileCaseSensitiveInformation);
    if ( v18 < 0 )
      goto LABEL_87;
  }
  v35 = 4096;
  v52 = 4096;
  while ( 1 )
  {
    v36 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v35);
    v37 = v36;
    if ( !v36 )
      break;
    v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v36, v35, FileStreamInformation);
    if ( v18 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
      v35 *= 2;
      v37 = 0LL;
    }
    if ( v18 != -2147483643 && v18 != -1073741789 )
      goto LABEL_140;
  }
  BaseMarkFileForDelete(Handle, v34);
  BaseSetLastNTError(-1073741801);
LABEL_140:
  if ( v18 >= 0 && IoStatusBlock.Information )
  {
    for ( i = v37; ; i = (unsigned int *)((char *)i + *i) )
    {
      v62 = i + 6;
      Privilege[0] = 0;
      v61[0] = *((_WORD *)i + 2);
      v61[1] = v61[0];
      ObjectAttributes.RootDirectory = FileHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v61;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 0;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtCreateFile(&v58, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
      {
        v39 = 0;
        v40 = v61[0] >> 1;
        if ( v40 )
        {
          v41 = (char *)v62 - (char *)v69;
          v42 = (int *)v69;
          do
          {
            if ( v39 >= 0x100 )
              break;
            ++v39;
            *(_WORD *)v42 = *(_WORD *)((char *)v42 + v41);
            v42 = (int *)((char *)v42 + 2);
          }
          while ( v39 < v40 );
        }
        if ( 2 * (unsigned __int64)v39 >= 0x202 )
          _report_rangecheckfailure();
        v69[v39] = 0;
        v59 = 0LL;
        v53 = 0;
        BaseCopyStream(
          0LL,
          &v58,
          -2146435072,
          v69,
          Handle,
          0,
          (unsigned __int64 *)i + 1,
          &v53,
          &v59,
          0LL,
          &v52,
          &v65,
          0LL,
          0,
          0,
          0,
          (int *)Privilege,
          0,
          0,
          0);
        NtClose(v58);
        if ( v59 )
          NtClose(v59);
      }
      if ( !*i )
        break;
    }
  }
  if ( v37 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
  NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  return 1;
}
