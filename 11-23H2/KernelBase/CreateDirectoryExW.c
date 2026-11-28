/*
 * XREFs of CreateDirectoryExW @ 0x180129B60
 * Callers:
 *     <none>
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x1800270DC (RtlAreLongPathsEnabled.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     GetFullPathNameW @ 0x180064210 (GetFullPathNameW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B1E70 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1800B2BD8 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     BaseMarkFileForDelete @ 0x180125630 (BaseMarkFileForDelete.c)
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
  unsigned __int16 *v27; // rax
  unsigned __int16 *v28; // rbx
  __int64 v29; // rdi
  char *v30; // r15
  int v31; // r15d
  __int16 v32; // cx
  _WORD *v33; // rax
  _WORD *v34; // rsi
  unsigned __int64 v35; // rcx
  int v36; // r14d
  ULONG v37; // esi
  unsigned int *Heap; // rax
  unsigned int *v39; // rdi
  unsigned int *i; // rbx
  unsigned int v41; // ecx
  unsigned int v42; // r8d
  signed __int64 v43; // r9
  int *v44; // rdx
  char v45; // [rsp+A0h] [rbp-80h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-68h] BYREF
  int v49; // [rsp+C8h] [rbp-58h] BYREF
  BOOL v50; // [rsp+CCh] [rbp-54h]
  ULONG Privilege[2]; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-48h] BYREF
  ULONG v53; // [rsp+E0h] [rbp-40h] BYREF
  unsigned int v54; // [rsp+E4h] [rbp-3Ch] BYREF
  unsigned int v55; // [rsp+E8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-20h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+130h] [rbp+10h] BYREF
  PVOID ReturnedState; // [rsp+150h] [rbp+30h] BYREF
  HANDLE v60; // [rsp+158h] [rbp+38h] BYREF
  HANDLE v61; // [rsp+160h] [rbp+40h] BYREF
  _UNICODE_STRING String2; // [rsp+168h] [rbp+48h] BYREF
  _WORD v63[4]; // [rsp+178h] [rbp+58h] BYREF
  unsigned int *v64; // [rsp+180h] [rbp+60h]
  _RTL_RELATIVE_NAME_U v65; // [rsp+188h] [rbp+68h] BYREF
  _UNICODE_STRING NtName; // [rsp+1A8h] [rbp+88h] BYREF
  __int64 v67; // [rsp+1B8h] [rbp+98h] BYREF
  LPWSTR FilePart; // [rsp+1C0h] [rbp+A0h] BYREF
  _OWORD FileInformation[2]; // [rsp+1C8h] [rbp+A8h] BYREF
  ULONG FileAttributes[2]; // [rsp+1E8h] [rbp+C8h]
  WCHAR v71[264]; // [rsp+1F0h] [rbp+D0h] BYREF

  *(_QWORD *)Privilege = lpSecurityAttributes;
  v45 = 0;
  v52 = 0LL;
  v49 = 0;
  LOBYTE(v3) = 0;
  *(_QWORD *)FileAttributes = 0LL;
  v50 = v3;
  v67 = 0LL;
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
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v52, 8u, FileAttributeTagInformation);
    if ( v10 < 0 )
      goto LABEL_15;
    if ( (unsigned int)(HIDWORD(v52) + 2147483613) <= 3
      || (unsigned int)(HIDWORD(v52) + 1610612733) <= 0x1A
      && (v12 = 67109377, _bittest(&v12, HIDWORD(v52) + 1610612733)) )
    {
      v45 = 1;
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
  v13 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v49, 4u, FileCaseSensitiveInformation);
  v10 = v13;
  if ( v13 >= 0 )
  {
    v50 = (v49 & 1) != 0;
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
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v65) )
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
    RtlReleaseRelativeName(&v65);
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
      RtlReleaseRelativeName(&v65);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      CloseHandle(FileHandle);
      v5 = 206;
      goto LABEL_3;
    }
  }
  if ( v65.RelativeName.Length )
    String2 = v65.RelativeName;
  else
    v65.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v53, 4u, FileEaInformation);
  if ( v18 < 0 )
  {
    RtlReleaseRelativeName(&v65);
    v19 = v14;
    goto LABEL_46;
  }
  v20 = v53;
  if ( v53 )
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
    RtlReleaseRelativeName(&v65);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    CloseHandle(FileHandle);
    goto LABEL_65;
  }
LABEL_56:
  ObjectAttributes.RootDirectory = v65.ContainingDirectory;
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
  if ( HIDWORD(v52) == -1610612724 )
  {
    Privilege[0] = 35;
    inited = RtlAcquirePrivilege(Privilege, 1u, 0, &ReturnedState);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&v65);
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
  if ( HIDWORD(v52) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v18 == -1073741811 || v18 == -1073741790 )
  {
    v26 = v45;
    if ( v45 )
    {
      RtlReleaseRelativeName(&v65);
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
    v26 = v45;
  }
  RtlReleaseRelativeName(&v65);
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
  if ( !v26 )
  {
    v36 = FileAttributes[0];
    if ( (FileAttributes[0] & 0x180000) != 0
      && (FileAttributes[0] &= 0x180000u,
          v18 = NtSetInformationFile(Handle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v18 < 0)
      || v50 && (v18 = NtSetInformationFile(Handle, &IoStatusBlock, &v49, 4u, FileCaseSensitiveInformation), v18 < 0) )
    {
      NtClose(FileHandle);
      NtClose(Handle);
      goto LABEL_48;
    }
    v37 = 4096;
    v54 = 4096;
    while ( 1 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v37);
      v39 = Heap;
      if ( !Heap )
        break;
      v18 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v37, FileStreamInformation);
      if ( v18 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
        v37 *= 2;
        v39 = 0LL;
      }
      if ( v18 != -2147483643 && v18 != -1073741789 )
        goto LABEL_140;
    }
    BaseMarkFileForDelete(Handle, v36);
    BaseSetLastNTError(-1073741801);
LABEL_140:
    if ( v18 >= 0 && IoStatusBlock.Information )
    {
      for ( i = v39; ; i = (unsigned int *)((char *)i + *i) )
      {
        v64 = i + 6;
        Privilege[0] = 0;
        v63[0] = *((_WORD *)i + 2);
        v63[1] = v63[0];
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v63;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtCreateFile(&v60, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
        {
          v41 = 0;
          v42 = v63[0] >> 1;
          if ( v42 )
          {
            v43 = (char *)v64 - (char *)v71;
            v44 = (int *)v71;
            do
            {
              if ( v41 >= 0x100 )
                break;
              ++v41;
              *(_WORD *)v44 = *(_WORD *)((char *)v44 + v43);
              v44 = (int *)((char *)v44 + 2);
            }
            while ( v41 < v42 );
          }
          if ( 2 * (unsigned __int64)v41 >= 0x202 )
            _report_rangecheckfailure();
          v71[v41] = 0;
          v61 = 0LL;
          v55 = 0;
          BaseCopyStream(
            0LL,
            &v60,
            0x80100000,
            v71,
            Handle,
            0,
            (unsigned __int64 *)i + 1,
            &v55,
            &v61,
            0LL,
            &v54,
            &v67,
            0LL,
            0,
            0,
            0,
            (__int64)Privilege,
            0,
            0,
            0);
          NtClose(v60);
          if ( v61 )
            NtClose(v61);
        }
        if ( !*i )
          break;
      }
    }
    if ( v39 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
    NtClose(FileHandle);
    if ( Handle )
      NtClose(Handle);
    return 1;
  }
  v27 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v28 = v27;
  if ( !v27 )
  {
    NtClose(FileHandle);
    NtClose(Handle);
LABEL_65:
    v11 = -1073741801;
    goto LABEL_13;
  }
  v10 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, v27, 0x4000u);
  if ( v10 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    NtClose(FileHandle);
    NtClose(Handle);
    goto LABEL_12;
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
    goto LABEL_93;
  }
  v29 = v28[4];
  v30 = (char *)v28 + v29;
  if ( v28[5] != 96 && (v28[5] != 98 || *(unsigned __int16 *)((char *)v28 + v29 + 112) != 92)
    || *((_WORD *)v30 + 8) != 92
    || (v32 = *(unsigned __int16 *)((char *)v28 + v29 + 18), v32 != 63) && v32 != 92
    || *(unsigned __int16 *)((char *)v28 + v29 + 20) != 63
    || *(unsigned __int16 *)((char *)v28 + v29 + 22) != 92
    || *(unsigned __int16 *)((char *)v28 + v29 + 24) != 86
    || *(unsigned __int16 *)((char *)v28 + v29 + 26) != 111
    || *(unsigned __int16 *)((char *)v28 + v29 + 28) != 108
    || *(unsigned __int16 *)((char *)v28 + v29 + 30) != 117
    || *(unsigned __int16 *)((char *)v28 + v29 + 32) != 109
    || *(unsigned __int16 *)((char *)v28 + v29 + 34) != 101
    || *(unsigned __int16 *)((char *)v28 + v29 + 36) != 123
    || *(unsigned __int16 *)((char *)v28 + v29 + 54) != 45
    || *(unsigned __int16 *)((char *)v28 + v29 + 64) != 45
    || *(unsigned __int16 *)((char *)v28 + v29 + 74) != 45
    || *(unsigned __int16 *)((char *)v28 + v29 + 84) != 45
    || *(unsigned __int16 *)((char *)v28 + v29 + 110) != 125
    || v28[5] != 98
    || v32 != 63 )
  {
LABEL_93:
    v31 = 1;
    inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v28, v28[2] + 8, 0LL, 0);
    goto LABEL_94;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
  v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
  v34 = v33;
  if ( !v33 )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_126;
  }
  if ( inited < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
    BaseSetLastNTError(inited);
LABEL_126:
    v31 = 0;
    goto LABEL_94;
  }
  memcpy_0(v33, DestinationString.Buffer, DestinationString.Length);
  v34[(unsigned __int64)DestinationString.Length >> 1] = 0;
  v35 = (unsigned __int64)DestinationString.Length >> 1;
  if ( DestinationString.Buffer[v35 - 1] != 92 )
  {
    v34[v35] = 92;
    v34[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
  }
  *(unsigned __int16 *)((char *)v28 + v29 + 18) = 92;
  if ( IsBasepGetComputerNameFromNtPathPresent() )
  {
    v31 = SetVolumeMountPointWStub(v34, v30 + 16);
  }
  else
  {
    v31 = 0;
    BaseSetLastNTError(-1073741637);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
  *(unsigned __int16 *)((char *)v28 + v29 + 18) = 63;
LABEL_94:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
  NtClose(FileHandle);
  NtClose(Handle);
  if ( !v31 )
    return 0;
  if ( inited < 0 )
    goto LABEL_63;
  return 1;
}
