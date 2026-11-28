/*
 * XREFs of ReplaceFileExInternal @ 0x180065780
 * Callers:
 *     ReplaceFileW @ 0x1800656E0 (ReplaceFileW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     BasepCopySecurityInformation @ 0x18004F774 (BasepCopySecurityInformation.c)
 *     ReplaceFileRenameHelper @ 0x180066B24 (ReplaceFileRenameHelper.c)
 *     DuplicateHandle @ 0x180066BE0 (DuplicateHandle.c)
 *     BasepNotifyTrackingService @ 0x180066C60 (BasepNotifyTrackingService.c)
 *     BasepCopyAlternateDataStreams @ 0x180066F80 (BasepCopyAlternateDataStreams.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1800B2BD8 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     BaseMarkFileForDelete @ 0x180125630 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x180127CA8 (BasepTransferEncryption.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        PCWSTR a2,
        wchar_t *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // r12
  int v12; // ebx
  ACCESS_MASK v13; // esi
  int v14; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // edi
  DWORD v18; // r15d
  __int64 v19; // r14
  int v20; // r8d
  wchar_t *v21; // rsi
  BOOL v22; // ebx
  int v23; // r15d
  bool v24; // zf
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  __int64 FileW; // rbx
  unsigned int v29; // esi
  __int64 v30; // rax
  int v31; // r14d
  unsigned __int64 v32; // r12
  wchar_t *Heap; // rdi
  PVOID v34; // rdi
  int v35; // eax
  NTSTATUS v36; // ecx
  __int64 v37; // rax
  __int16 i; // cx
  unsigned __int64 v39; // rdx
  unsigned __int16 v40; // ax
  wchar_t *v41; // r12
  int v42; // esi
  unsigned int v43; // r14d
  ULONG v44; // ecx
  int v45; // ebx
  ULONG v46; // ecx
  ULONG LastError; // ebx
  HANDLE v49; // rbx
  int ShareAccess; // [rsp+78h] [rbp-4C8h]
  int ShareAccessa; // [rsp+78h] [rbp-4C8h]
  int ShareAccessb; // [rsp+78h] [rbp-4C8h]
  int ShareAccessc; // [rsp+78h] [rbp-4C8h]
  int ShareAccessd; // [rsp+78h] [rbp-4C8h]
  __int64 OpenOptions; // [rsp+80h] [rbp-4C0h]
  int v56; // [rsp+B8h] [rbp-488h]
  HANDLE hDevice; // [rsp+C0h] [rbp-480h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp-478h] BYREF
  wchar_t *v59; // [rsp+D0h] [rbp-470h]
  int v60; // [rsp+D8h] [rbp-468h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-460h] BYREF
  int v62; // [rsp+F0h] [rbp-450h]
  int v63; // [rsp+F4h] [rbp-44Ch]
  unsigned int v64; // [rsp+F8h] [rbp-448h]
  wchar_t *Destination; // [rsp+100h] [rbp-440h]
  __int16 v66; // [rsp+108h] [rbp-438h]
  int v67; // [rsp+10Ch] [rbp-434h]
  unsigned int v68; // [rsp+110h] [rbp-430h]
  ACCESS_MASK DesiredAccess; // [rsp+114h] [rbp-42Ch]
  int v70; // [rsp+118h] [rbp-428h]
  DWORD BytesReturned[2]; // [rsp+120h] [rbp-420h] BYREF
  HANDLE TargetHandle; // [rsp+128h] [rbp-418h] BYREF
  wchar_t *Source; // [rsp+130h] [rbp-410h]
  int v74; // [rsp+138h] [rbp-408h]
  _UNICODE_STRING DestinationString; // [rsp+140h] [rbp-400h] BYREF
  PVOID v76; // [rsp+150h] [rbp-3F0h]
  int v77[2]; // [rsp+158h] [rbp-3E8h]
  int v78; // [rsp+160h] [rbp-3E0h]
  PVOID v79; // [rsp+168h] [rbp-3D8h]
  PVOID v80; // [rsp+170h] [rbp-3D0h]
  __int64 OutputBuffer; // [rsp+178h] [rbp-3C8h] BYREF
  PVOID P; // [rsp+180h] [rbp-3C0h]
  _UNICODE_STRING v83; // [rsp+188h] [rbp-3B8h] BYREF
  _OBJECT_ATTRIBUTES v84; // [rsp+198h] [rbp-3A8h] BYREF
  __int128 v85; // [rsp+1C8h] [rbp-378h] BYREF
  __int64 v86; // [rsp+1D8h] [rbp-368h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1E0h] [rbp-360h] BYREF
  char v88[4]; // [rsp+210h] [rbp-330h] BYREF
  int v89; // [rsp+214h] [rbp-32Ch]
  wchar_t *v90; // [rsp+218h] [rbp-328h]
  int v91; // [rsp+220h] [rbp-320h]
  _UNICODE_STRING NtPathName; // [rsp+228h] [rbp-318h] BYREF
  __int128 InputBuffer; // [rsp+238h] [rbp-308h] BYREF
  __int64 v94; // [rsp+248h] [rbp-2F8h]
  __int128 v95; // [rsp+250h] [rbp-2F0h] BYREF
  __int64 v96; // [rsp+260h] [rbp-2E0h]
  char FileInformation[8]; // [rsp+268h] [rbp-2D8h] BYREF
  __int128 v98; // [rsp+270h] [rbp-2D0h]
  __int64 v99; // [rsp+280h] [rbp-2C0h]
  int v100; // [rsp+288h] [rbp-2B8h]
  _OWORD v101[2]; // [rsp+290h] [rbp-2B0h] BYREF
  __int64 v102; // [rsp+2B0h] [rbp-290h]
  int FsInformation[136]; // [rsp+2B8h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+4D8h] [rbp-68h] BYREF
  PIO_STATUS_BLOCK v105; // [rsp+4E8h] [rbp-58h]

  v9 = a3;
  v59 = a3;
  *(_QWORD *)v77 = a2;
  Source = DosPathName;
  v90 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v64 = 0;
  P = 0LL;
  v79 = 0LL;
  memset(v101, 0, sizeof(v101));
  v102 = 0LL;
  v12 = 0;
  v76 = 0LL;
  v80 = 0LL;
  BytesReturned[0] = 0;
  v67 = 0;
  v74 = 0;
  v62 = 1;
  Destination = 0LL;
  v70 = 0;
  v63 = 0;
  RtlInitUnicodeString(&v83, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v64;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &DestinationString, 0LL, 0LL) )
    goto LABEL_62;
  P = DestinationString.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = 18022538;
  DesiredAccess = 18022538;
  if ( NtOpenFile(&FileHandle, 0x113008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
  {
    v13 = 1245322;
    DesiredAccess = 1245322;
    if ( NtOpenFile(&FileHandle, 0x13008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
    {
      v13 = 1245320;
      DesiredAccess = 1245320;
      v35 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v35 < 0 )
      {
        BaseSetLastNTError(v35);
        goto LABEL_134;
      }
    }
  }
  LODWORD(TargetHandle) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &NtPathName, 0LL, 0LL) )
  {
LABEL_62:
    RtlSetLastWin32Error(3u);
    goto LABEL_134;
  }
  v79 = NtPathName.Buffer;
  v84.Length = 48;
  v84.RootDirectory = 0LL;
  v84.Attributes = 64;
  v84.ObjectName = &NtPathName;
  *(_OWORD *)&v84.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v60 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v84, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v60 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v84, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v60 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v84, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v60 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v84, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v60 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v84, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v60 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v84, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v60 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v84, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v60 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v84, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    goto LABEL_134;
  }
  if ( a6 )
  {
    InputBuffer = 0LL;
    v94 = 0LL;
    LODWORD(InputBuffer) = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_76;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v74 || (v100 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v95 = 0LL;
        v96 = 0LL;
        LODWORD(v95) = a5;
        v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v95, 0x18u, 0LL, 0);
        if ( v16 < 0 )
          goto LABEL_90;
      }
      if ( (v100 & 1) != 0 )
      {
        v36 = -1073741790;
      }
      else
      {
        v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v101, 0x28u, FileBasicInformation);
        v17 = a4 & 2;
        if ( v16 < 0 )
        {
          if ( !v17 )
            goto LABEL_90;
          v67 = 1;
          v91 = 1;
        }
        v98 = 0LL;
        v99 = 0LL;
        v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v16 >= 0 || v17 )
        {
          v18 = BytesReturned[0];
          goto LABEL_26;
        }
LABEL_90:
        v36 = v16;
      }
      BaseSetLastNTError(v36);
LABEL_88:
      v9 = v59;
      goto LABEL_134;
    }
    v74 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v88, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v89 & 0x20000000) != 0 )
    {
      if ( v16 < 0 )
        goto LABEL_90;
      RtlSetLastWin32Error(0x5B8u);
      goto LABEL_88;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_76;
  }
  v17 = a4 & 2;
  if ( !v17 )
    goto LABEL_76;
  v18 = 1;
LABEL_26:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( !v17 )
    {
LABEL_76:
      BaseSetLastNTError(v15);
LABEL_77:
      v9 = v59;
      goto LABEL_134;
    }
    v19 = *(_QWORD *)v77;
    v21 = Source;
  }
  else
  {
    BytesReturned[0] = 0;
    v19 = *(_QWORD *)v77;
    v20 = v13;
    v21 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Source,
                          FileHandle,
                          v20,
                          *(__int64 *)v77,
                          hDevice,
                          v12,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          BytesReturned,
                          1) )
      goto LABEL_77;
  }
  v22 = v17 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice, ShareAccess, OpenOptions) )
    goto LABEL_77;
  if ( v18 )
  {
    v23 = -1;
  }
  else
  {
    v23 = -1;
    v24 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v25 = v102;
    if ( v24 )
    {
      if ( v67 )
        v25 = -1;
      v26 = BasepTransferEncryption(&hDevice, &v84, v100, v25, v22);
    }
    else
    {
      if ( v67 )
        v25 = -1;
      v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v84, v21, v19, v100, v25, v22);
    }
    if ( !v26 )
      goto LABEL_77;
    if ( a6 )
    {
      *(_OWORD *)Buffer = 0LL;
      v105 = 0LL;
      *(_DWORD *)Buffer = a6;
      v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, Buffer, 0x18u, 0LL, 0);
      if ( v15 < 0 )
        goto LABEL_76;
    }
  }
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
  if ( (_DWORD)TargetHandle )
  {
    TargetHandle = (HANDLE)-1LL;
    if ( DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           FileHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0,
           0,
           2u) )
    {
      v56 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
      v27 = v63;
      if ( v56 >= 0 )
        v27 = 1;
      v63 = v27;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  v9 = v59;
  if ( v59 )
  {
    Heap = v59;
    Destination = v59;
  }
  else
  {
    FileW = -1LL;
    v29 = 0;
    v68 = 0;
    v30 = -1LL;
    do
      ++v30;
    while ( Source[v30] );
    v31 = 0;
    v78 = 0;
    LODWORD(TargetHandle) = 2 * v30 + 32;
    v32 = (unsigned int)TargetHandle;
    *(_QWORD *)BytesReturned = (unsigned int)TargetHandle;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)TargetHandle);
    Destination = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(0x497u);
      goto LABEL_77;
    }
    while ( FileW == -1 && v29 < 0x10 )
    {
      swprintf_s(
        Buffer,
        0x10uLL,
        L"~RF%4x.TMP",
        v29 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
      Heap = Destination;
      wcscpy_s(Destination, v32 >> 1, Source);
      wcscat_s(Heap, v32 >> 1, Buffer);
      FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
      if ( FileW == -1 )
      {
        if ( GetLastError() == 80 )
          v31 = 1;
        v78 = v31;
      }
      v68 = ++v29;
    }
    if ( FileW == -1 )
    {
      if ( v31 )
        goto LABEL_114;
      v37 = -1LL;
      do
        ++v37;
      while ( Source[v37] );
      *(_QWORD *)v77 = 0LL;
      for ( i = v37 - 1; ; --i )
      {
        v66 = i;
        v39 = i;
        if ( i < 0 || Source[v39] == 92 )
          break;
      }
      v40 = v37 - i - 1;
      if ( !v40 )
        goto LABEL_114;
      if ( v40 < 8u )
        v23 = (1 << (4 * v40)) - 1;
      v41 = &Heap[v39 + 1];
      *(_QWORD *)v77 = v41;
      v42 = (_DWORD)TargetHandle - (v39 * 2 + 2);
      v43 = 0;
      v68 = 0;
      while ( FileW == -1 && v43 < 0x10 )
      {
        swprintf_s(
          Buffer,
          0x10uLL,
          L"%x",
          v23 & (v43 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
        Heap = Destination;
        wcscpy_s(Destination, *(_QWORD *)BytesReturned >> 1, Source);
        wcscpy_s(v41, (unsigned __int64)v42 >> 1, Buffer);
        FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
        v68 = ++v43;
      }
      if ( FileW == -1 )
      {
LABEL_114:
        RtlSetLastWin32Error(0x497u);
        v9 = v59;
        goto LABEL_134;
      }
    }
    CloseHandle((HANDLE)FileW);
    v9 = v59;
  }
  if ( RtlDosPathNameToNtPathName_U(Heap, &v83, 0LL, 0LL) )
  {
    v76 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v83.Length + 24LL);
    if ( !v76 )
    {
LABEL_127:
      v44 = 1175;
      goto LABEL_126;
    }
    v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v80 = v34;
    if ( v34 )
    {
      if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessa, v76, (__int64)&v83) >= 0 )
      {
        if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessb, v34, (__int64)&DestinationString) < 0 )
        {
          v45 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v34, (__int64)&DestinationString);
          if ( v45 == -1073741611 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &v83;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
              v45 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessd, v34, (__int64)&DestinationString);
          }
          v46 = 1177;
          if ( v45 >= 0 )
            v46 = 1176;
          RtlSetLastWin32Error(v46);
          v70 = 1;
        }
        else
        {
          v64 = 1;
        }
        goto LABEL_134;
      }
      goto LABEL_127;
    }
    v44 = 1176;
  }
  else
  {
    v44 = 3;
  }
LABEL_126:
  RtlSetLastWin32Error(v44);
LABEL_134:
  if ( !v64 && v63 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v84);
    RtlSetLastWin32Error(LastError);
  }
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( hDevice != (HANDLE)-1LL )
  {
    OutputBuffer = 0LL;
    NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900EFu, 0LL, 0, &OutputBuffer, 8u);
    NtClose(hDevice);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v79);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v83.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v80);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v76);
  if ( Destination && Destination != v9 )
  {
    if ( !v70 )
    {
      if ( a5 )
      {
        v49 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v49 != (HANDLE)-1LL )
        {
          v85 = 0LL;
          v86 = 0LL;
          LODWORD(v85) = a5;
          NtFsControlFile(v49, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v85, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v49);
          CloseHandle(v49);
        }
      }
      else
      {
        DeleteFileW(Destination);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v64;
}
