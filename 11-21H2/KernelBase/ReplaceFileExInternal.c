/*
 * XREFs of ReplaceFileExInternal @ 0x18008F540
 * Callers:
 *     ReplaceFileW @ 0x18008F4F0 (ReplaceFileW.c)
 * Callees:
 *     BasepCopySecurityInformation @ 0x18001C338 (BasepCopySecurityInformation.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     DeleteFileW @ 0x18008B9B0 (DeleteFileW.c)
 *     ReplaceFileRenameHelper @ 0x1800908CC (ReplaceFileRenameHelper.c)
 *     BasepNotifyTrackingService @ 0x180090990 (BasepNotifyTrackingService.c)
 *     DuplicateHandle @ 0x180090DB0 (DuplicateHandle.c)
 *     BasepCopyAlternateDataStreams @ 0x180090E24 (BasepCopyAlternateDataStreams.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1800B7E4C (IsBasepGetComputerNameFromNtPathPresent.c)
 *     BaseMarkFileForDelete @ 0x1800F7AC0 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800F9FA8 (BasepTransferEncryption.c)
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
  __int64 FileW; // rbx
  int v28; // ecx
  unsigned int v29; // r14d
  __int64 v30; // rax
  int v31; // esi
  unsigned __int64 v32; // r12
  wchar_t *Heap; // rdi
  PVOID v34; // rdi
  int v35; // eax
  NTSTATUS v36; // ecx
  __int64 v37; // rax
  __int16 i; // cx
  unsigned __int16 v39; // ax
  wchar_t *v40; // r12
  signed int v41; // esi
  unsigned int v42; // r14d
  ULONG v43; // ecx
  int v44; // ebx
  ULONG v45; // ecx
  ULONG LastError; // ebx
  HANDLE v48; // rbx
  int ShareAccess; // [rsp+78h] [rbp-4B8h]
  int ShareAccessa; // [rsp+78h] [rbp-4B8h]
  int ShareAccessb; // [rsp+78h] [rbp-4B8h]
  int ShareAccessc; // [rsp+78h] [rbp-4B8h]
  int ShareAccessd; // [rsp+78h] [rbp-4B8h]
  __int64 OpenOptions; // [rsp+80h] [rbp-4B0h]
  int v55; // [rsp+B8h] [rbp-478h]
  HANDLE hDevice; // [rsp+C0h] [rbp-470h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp-468h] BYREF
  wchar_t *v58; // [rsp+D0h] [rbp-460h]
  DWORD BytesReturned; // [rsp+D8h] [rbp-458h] BYREF
  int v60; // [rsp+DCh] [rbp-454h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-450h] BYREF
  int v62; // [rsp+F0h] [rbp-440h]
  int v63; // [rsp+F4h] [rbp-43Ch]
  unsigned int v64; // [rsp+F8h] [rbp-438h]
  wchar_t *Destination; // [rsp+100h] [rbp-430h]
  __int16 v66; // [rsp+108h] [rbp-428h]
  int v67; // [rsp+10Ch] [rbp-424h]
  unsigned int v68; // [rsp+110h] [rbp-420h]
  ACCESS_MASK DesiredAccess; // [rsp+114h] [rbp-41Ch]
  int v70; // [rsp+118h] [rbp-418h]
  int v71; // [rsp+11Ch] [rbp-414h]
  HANDLE TargetHandle; // [rsp+120h] [rbp-410h] BYREF
  wchar_t *Source; // [rsp+128h] [rbp-408h]
  _UNICODE_STRING DestinationString; // [rsp+130h] [rbp-400h] BYREF
  PVOID v75; // [rsp+140h] [rbp-3F0h]
  int v76[2]; // [rsp+148h] [rbp-3E8h]
  int v77; // [rsp+150h] [rbp-3E0h]
  PVOID v78; // [rsp+158h] [rbp-3D8h]
  PVOID v79; // [rsp+160h] [rbp-3D0h]
  __int64 OutputBuffer; // [rsp+168h] [rbp-3C8h] BYREF
  PVOID P; // [rsp+170h] [rbp-3C0h]
  _UNICODE_STRING v82; // [rsp+178h] [rbp-3B8h] BYREF
  _OBJECT_ATTRIBUTES v83; // [rsp+188h] [rbp-3A8h] BYREF
  __int128 v84; // [rsp+1B8h] [rbp-378h] BYREF
  __int64 v85; // [rsp+1C8h] [rbp-368h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1D0h] [rbp-360h] BYREF
  char v87[4]; // [rsp+200h] [rbp-330h] BYREF
  int v88; // [rsp+204h] [rbp-32Ch]
  wchar_t *v89; // [rsp+208h] [rbp-328h]
  int v90; // [rsp+210h] [rbp-320h]
  _UNICODE_STRING NtPathName; // [rsp+218h] [rbp-318h] BYREF
  __int128 InputBuffer; // [rsp+228h] [rbp-308h] BYREF
  __int64 v93; // [rsp+238h] [rbp-2F8h]
  __int128 v94; // [rsp+240h] [rbp-2F0h] BYREF
  __int64 v95; // [rsp+250h] [rbp-2E0h]
  char FileInformation[8]; // [rsp+258h] [rbp-2D8h] BYREF
  __int128 v97; // [rsp+260h] [rbp-2D0h]
  __int64 v98; // [rsp+270h] [rbp-2C0h]
  int v99; // [rsp+278h] [rbp-2B8h]
  _OWORD v100[2]; // [rsp+280h] [rbp-2B0h] BYREF
  __int64 v101; // [rsp+2A0h] [rbp-290h]
  int FsInformation[136]; // [rsp+2A8h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+4C8h] [rbp-68h] BYREF
  PIO_STATUS_BLOCK v104; // [rsp+4D8h] [rbp-58h]

  v9 = a3;
  v58 = a3;
  *(_QWORD *)v76 = a2;
  Source = DosPathName;
  v89 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v64 = 0;
  P = 0LL;
  v78 = 0LL;
  memset(v100, 0, sizeof(v100));
  v101 = 0LL;
  v12 = 0;
  v75 = 0LL;
  v79 = 0LL;
  BytesReturned = 0;
  v67 = 0;
  v71 = 0;
  v62 = 1;
  Destination = 0LL;
  v70 = 0;
  v63 = 0;
  RtlInitUnicodeString(&v82, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v64;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &DestinationString, 0LL, 0LL) )
    goto LABEL_60;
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
LABEL_60:
    RtlSetLastWin32Error(3u);
    goto LABEL_134;
  }
  v78 = NtPathName.Buffer;
  v83.Length = 48;
  v83.RootDirectory = 0LL;
  v83.Attributes = 64;
  v83.ObjectName = &NtPathName;
  *(_OWORD *)&v83.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v60 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v83, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v60 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v83, &IoStatusBlock, 0, 0x60u);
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
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v83, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v60 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v83, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v60 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v83, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v60 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v83, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v60 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v83, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v60 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v83, &IoStatusBlock, 0, 0x60u);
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
    v93 = 0LL;
    LODWORD(InputBuffer) = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v71 || (v99 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v94 = 0LL;
        v95 = 0LL;
        LODWORD(v94) = a5;
        v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v94, 0x18u, 0LL, 0);
        if ( v16 < 0 )
          goto LABEL_89;
      }
      if ( (v99 & 1) != 0 )
      {
        v36 = -1073741790;
      }
      else
      {
        v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v100, 0x28u, FileBasicInformation);
        v17 = a4 & 2;
        if ( v16 < 0 )
        {
          if ( !v17 )
            goto LABEL_89;
          v67 = 1;
          v90 = 1;
        }
        v97 = 0LL;
        v98 = 0LL;
        v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v16 >= 0 || v17 )
        {
          v18 = BytesReturned;
          goto LABEL_26;
        }
LABEL_89:
        v36 = v16;
      }
      BaseSetLastNTError(v36);
LABEL_87:
      v9 = v58;
      goto LABEL_134;
    }
    v71 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v87, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v88 & 0x20000000) != 0 )
    {
      if ( v16 < 0 )
        goto LABEL_89;
      RtlSetLastWin32Error(0x5B8u);
      goto LABEL_87;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  v17 = a4 & 2;
  if ( !v17 )
    goto LABEL_75;
  v18 = 1;
LABEL_26:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( !v17 )
    {
LABEL_75:
      BaseSetLastNTError(v15);
LABEL_76:
      v9 = v58;
      goto LABEL_134;
    }
    v19 = *(_QWORD *)v76;
    v21 = Source;
  }
  else
  {
    BytesReturned = 0;
    v19 = *(_QWORD *)v76;
    v20 = v13;
    v21 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Source,
                          FileHandle,
                          v20,
                          *(__int64 *)v76,
                          hDevice,
                          v12,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          &BytesReturned,
                          1) )
      goto LABEL_76;
  }
  v22 = v17 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice, ShareAccess, OpenOptions) )
    goto LABEL_76;
  if ( v18 )
  {
    v23 = -1;
  }
  else
  {
    v23 = -1;
    v24 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v25 = v101;
    if ( v24 )
    {
      if ( v67 )
        v25 = -1;
      v26 = BasepTransferEncryption(&hDevice, &v83, v99, v25, v22);
    }
    else
    {
      if ( v67 )
        v25 = -1;
      v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v83, v21, v19, v99, v25, v22);
    }
    if ( !v26 )
      goto LABEL_76;
    if ( a6 )
    {
      *(_OWORD *)Buffer = 0LL;
      v104 = 0LL;
      *(_DWORD *)Buffer = a6;
      v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, Buffer, 0x18u, 0LL, 0);
      if ( v15 < 0 )
        goto LABEL_75;
    }
  }
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
  FileW = -1LL;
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
      v55 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
      v28 = v63;
      if ( v55 >= 0 )
        v28 = 1;
      v63 = v28;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  v9 = v58;
  if ( v58 )
  {
    Heap = v58;
    Destination = v58;
  }
  else
  {
    v29 = 0;
    v68 = 0;
    v30 = -1LL;
    do
      ++v30;
    while ( v21[v30] );
    v31 = 0;
    v77 = 0;
    BytesReturned = 2 * v30 + 32;
    v32 = BytesReturned;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BytesReturned);
    Destination = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(0x497u);
      goto LABEL_76;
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
        v77 = v31;
      }
      v68 = ++v29;
    }
    if ( FileW == -1 )
    {
      if ( v31 )
        goto LABEL_113;
      v37 = -1LL;
      do
        ++v37;
      while ( Source[v37] );
      *(_QWORD *)v76 = 0LL;
      for ( i = v37 - 1; ; --i )
      {
        v66 = i;
        if ( i < 0 || Source[i] == 92 )
          break;
      }
      v39 = v37 - i - 1;
      if ( !v39 )
        goto LABEL_113;
      if ( v39 < 8u )
        v23 = (1 << (4 * v39)) - 1;
      v40 = &Heap[i + 1];
      *(_QWORD *)v76 = v40;
      v41 = BytesReturned - 2 * (i + 1);
      v42 = 0;
      v68 = 0;
      while ( FileW == -1 && v42 < 0x10 )
      {
        swprintf_s(
          Buffer,
          0x10uLL,
          L"%x",
          v23 & (v42 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
        Heap = Destination;
        wcscpy_s(Destination, (unsigned __int64)BytesReturned >> 1, Source);
        wcscpy_s(v40, (unsigned __int64)v41 >> 1, Buffer);
        FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
        v68 = ++v42;
      }
      if ( FileW == -1 )
      {
LABEL_113:
        RtlSetLastWin32Error(0x497u);
        v9 = v58;
        goto LABEL_134;
      }
    }
    CloseHandle((HANDLE)FileW);
    v9 = v58;
  }
  if ( RtlDosPathNameToNtPathName_U(Heap, &v82, 0LL, 0LL) )
  {
    v75 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v82.Length + 24LL);
    if ( !v75 )
    {
LABEL_127:
      v43 = 1175;
      goto LABEL_126;
    }
    v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v79 = v34;
    if ( v34 )
    {
      if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessa, v75, (__int64)&v82) >= 0 )
      {
        if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessb, v34, (__int64)&DestinationString) < 0 )
        {
          v44 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v34, (__int64)&DestinationString);
          if ( v44 == -1073741611 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &v82;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
              v44 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessd, v34, (__int64)&DestinationString);
          }
          v45 = 1177;
          if ( v44 >= 0 )
            v45 = 1176;
          RtlSetLastWin32Error(v45);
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
    v43 = 1176;
  }
  else
  {
    v43 = 3;
  }
LABEL_126:
  RtlSetLastWin32Error(v43);
LABEL_134:
  if ( !v64 && v63 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v83);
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
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v78);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v82.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v79);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
  if ( Destination && Destination != v9 )
  {
    if ( !v70 )
    {
      if ( a5 )
      {
        v48 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v48 != (HANDLE)-1LL )
        {
          v84 = 0LL;
          v85 = 0LL;
          LODWORD(v84) = a5;
          NtFsControlFile(v48, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v84, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v48);
          CloseHandle(v48);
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
