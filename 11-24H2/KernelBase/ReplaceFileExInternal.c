/*
 * XREFs of ReplaceFileExInternal @ 0x1800D25D0
 * Callers:
 *     ReplaceFileW @ 0x1800D2570 (ReplaceFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     BaseMarkFileForDelete @ 0x1800D2050 (BaseMarkFileForDelete.c)
 *     BasepCopyAlternateDataStreams @ 0x1800D3E58 (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x1800D4478 (BasepCopySecurityInformation.c)
 *     DeleteFileW @ 0x1800D4B90 (DeleteFileW.c)
 *     InternalDeleteFileW @ 0x1800D4BC8 (InternalDeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800D4F40 (BasepNotifyTrackingService.c)
 *     BasepTransferEncryption @ 0x180116BE4 (BasepTransferEncryption.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180127898 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // r14
  int v12; // ebx
  ACCESS_MASK v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // esi
  DWORD v18; // r14d
  int v19; // r8d
  wchar_t *v20; // rdi
  BOOL v21; // ebx
  int v22; // r15d
  __int64 FileW; // rbx
  unsigned int v24; // r14d
  int v25; // eax
  int v26; // esi
  unsigned __int64 v27; // r13
  WCHAR *v28; // rdi
  wchar_t *v29; // r12
  HANDLE StandardError; // rdx
  int v31; // eax
  int v32; // eax
  int v33; // ecx
  NTSTATUS v34; // eax
  bool v35; // zf
  int v36; // eax
  int v37; // eax
  __int16 v38; // ax
  __int16 i; // cx
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  wchar_t *v42; // r12
  int v43; // esi
  _DWORD *v44; // rbx
  HANDLE v45; // r12
  _DWORD *v46; // rdi
  int v47; // esi
  NTSTATUS v48; // eax
  HANDLE v49; // rdi
  NTSTATUS v50; // eax
  HANDLE v51; // rdi
  NTSTATUS v52; // eax
  NTSTATUS v53; // edi
  HANDLE v54; // r12
  NTSTATUS v55; // eax
  ULONG v56; // ecx
  unsigned int v57; // r14d
  ULONG v58; // ecx
  NTSTATUS v59; // ecx
  int v60; // eax
  __int64 v62; // rcx
  ULONG LastErrorValue; // ebx
  HANDLE v64; // rbx
  int ShareAccess; // [rsp+78h] [rbp-4B8h]
  __int64 OpenOptions; // [rsp+80h] [rbp-4B0h]
  int v67; // [rsp+B8h] [rbp-478h]
  HANDLE hDevice; // [rsp+C0h] [rbp-470h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp-468h] BYREF
  PCWSTR DosPathNamea; // [rsp+D0h] [rbp-460h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-458h] BYREF
  int v72; // [rsp+E8h] [rbp-448h]
  __int16 v73; // [rsp+ECh] [rbp-444h]
  int v74; // [rsp+F0h] [rbp-440h]
  DWORD BytesReturned; // [rsp+F4h] [rbp-43Ch] BYREF
  _UNICODE_STRING NtPathName; // [rsp+F8h] [rbp-438h] BYREF
  int v77; // [rsp+108h] [rbp-428h]
  unsigned int v78; // [rsp+10Ch] [rbp-424h]
  wchar_t *Destination; // [rsp+110h] [rbp-420h]
  unsigned int v80; // [rsp+118h] [rbp-418h]
  ACCESS_MASK DesiredAccess; // [rsp+11Ch] [rbp-414h]
  int v82; // [rsp+120h] [rbp-410h]
  HANDLE v83; // [rsp+128h] [rbp-408h]
  HANDLE TargetHandle; // [rsp+130h] [rbp-400h] BYREF
  wchar_t *v85; // [rsp+138h] [rbp-3F8h]
  _UNICODE_STRING DestinationString; // [rsp+140h] [rbp-3F0h] BYREF
  PVOID Heap; // [rsp+150h] [rbp-3E0h]
  wchar_t *String; // [rsp+158h] [rbp-3D8h]
  PVOID P; // [rsp+160h] [rbp-3D0h]
  PVOID v90; // [rsp+168h] [rbp-3C8h]
  PVOID v91; // [rsp+170h] [rbp-3C0h]
  int v92; // [rsp+178h] [rbp-3B8h]
  __int64 OutputBuffer; // [rsp+180h] [rbp-3B0h] BYREF
  _OBJECT_ATTRIBUTES v94; // [rsp+188h] [rbp-3A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1B8h] [rbp-378h] BYREF
  __int64 v96; // [rsp+1E8h] [rbp-348h] BYREF
  __int128 v97; // [rsp+1F0h] [rbp-340h] BYREF
  __int64 v98; // [rsp+200h] [rbp-330h]
  _UNICODE_STRING v99; // [rsp+208h] [rbp-328h] BYREF
  const WCHAR *v100; // [rsp+218h] [rbp-318h]
  int v101; // [rsp+220h] [rbp-310h]
  __int128 InputBuffer; // [rsp+228h] [rbp-308h] BYREF
  __int64 v103; // [rsp+238h] [rbp-2F8h]
  __int128 v104; // [rsp+240h] [rbp-2F0h] BYREF
  __int64 v105; // [rsp+250h] [rbp-2E0h]
  _OWORD FileInformation[2]; // [rsp+258h] [rbp-2D8h] BYREF
  int v107[2]; // [rsp+278h] [rbp-2B8h]
  _OWORD v108[2]; // [rsp+280h] [rbp-2B0h] BYREF
  __int64 v109; // [rsp+2A0h] [rbp-290h]
  char FsInformation[544]; // [rsp+2A8h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+4C8h] [rbp-68h] BYREF
  PIO_STATUS_BLOCK v112; // [rsp+4D8h] [rbp-58h]

  v9 = (wchar_t *)a3;
  DosPathNamea = a3;
  String = DosPathName;
  v100 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  NtPathName = 0LL;
  v99 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&v94, 0, 44);
  IoStatusBlock = 0LL;
  v78 = 0;
  P = 0LL;
  v90 = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  *(_QWORD *)v107 = 0LL;
  memset(v108, 0, sizeof(v108));
  v109 = 0LL;
  v12 = 0;
  Heap = 0LL;
  v91 = 0LL;
  BytesReturned = 0;
  LODWORD(v85) = 0;
  LODWORD(TargetHandle) = 0;
  v74 = 1;
  Destination = 0LL;
  v96 = 0LL;
  v82 = 0;
  v77 = 0;
  memset_0(FsInformation, 0, 0x218uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v78;
  }
  RtlInitUnicodeString(&NtPathName, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_114;
  P = NtPathName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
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
      v14 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v14 < 0 )
      {
        BaseSetLastNTError(v14);
        goto LABEL_158;
      }
    }
  }
  LODWORD(v83) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v99, 0LL, 0LL) )
    goto LABEL_114;
  v90 = v99.Buffer;
  v94.Length = 48;
  v94.RootDirectory = 0LL;
  v94.Attributes = 64;
  v94.ObjectName = &v99;
  *(_OWORD *)&v94.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v72 = -1055064064;
    v15 = NtOpenFile(&hDevice, 0xC11D0000, &v94, &IoStatusBlock, 0, 0x60u);
    if ( v15 < 0 )
    {
      v12 = -1055588352;
      v72 = -1055588352;
      v15 = NtOpenFile(&hDevice, 0xC1150000, &v94, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v15 = -1073741790;
  }
  if ( v15 < 0 )
  {
    v12 = -1071841280;
    v72 = -1071841280;
    v15 = NtOpenFile(&hDevice, 0xC01D0000, &v94, &IoStatusBlock, 0, 0x60u);
    if ( v15 < 0 )
    {
      v12 = -1072365568;
      v72 = -1072365568;
      v15 = NtOpenFile(&hDevice, 0xC0150000, &v94, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v15 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v72 = -1072627712;
      v15 = NtOpenFile(&hDevice, 0xC0110000, &v94, &IoStatusBlock, 0, 0x60u);
    }
    if ( v15 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v72 = -2145583104;
        v15 = NtOpenFile(&hDevice, 0x801D0000, &v94, &IoStatusBlock, 0, 0x60u);
        if ( v15 < 0 )
        {
          v12 = -2146107392;
          v72 = -2146107392;
          v15 = NtOpenFile(&hDevice, 0x80150000, &v94, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v15 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v72 = -2146369536;
        v15 = NtOpenFile(&hDevice, 0x80110000, &v94, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v15 < 0 )
  {
LABEL_62:
    BaseSetLastNTError(v15);
    goto LABEL_97;
  }
  if ( a6 )
  {
    InputBuffer = 0LL;
    v103 = 0LL;
    LODWORD(InputBuffer) = a6;
    v34 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v34 < 0 )
      goto LABEL_116;
  }
  while ( 1 )
  {
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v16 < 0 )
    {
      v17 = a4 & 2;
      if ( v17 )
      {
        v18 = 1;
        goto LABEL_22;
      }
LABEL_145:
      BaseSetLastNTError(v16);
      v9 = (wchar_t *)DosPathNamea;
      goto LABEL_158;
    }
    if ( (_DWORD)TargetHandle || (v107[0] & 0x400) == 0 )
      break;
    LODWORD(TargetHandle) = 1;
    v60 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v96, 8u, FileAttributeTagInformation);
    if ( v60 < 0 || (v96 & 0x2000000000000000LL) != 0 )
    {
      if ( v60 >= 0 )
        RtlSetLastWin32Error(0x5B8u);
      else
        BaseSetLastNTError(v60);
      v9 = (wchar_t *)DosPathNamea;
      goto LABEL_158;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v16 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v16 < 0 )
      goto LABEL_145;
  }
  if ( a5 )
  {
    v104 = 0LL;
    v105 = 0LL;
    LODWORD(v104) = a5;
    v34 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v104, 0x18u, 0LL, 0);
    if ( v34 < 0 )
      goto LABEL_116;
  }
  if ( (v107[0] & 1) != 0 )
  {
    v59 = -1073741790;
LABEL_144:
    BaseSetLastNTError(v59);
    goto LABEL_97;
  }
  v34 = NtQueryInformationFile(hDevice, &IoStatusBlock, v108, 0x28u, FileBasicInformation);
  v17 = a4 & 2;
  if ( v34 < 0 )
  {
    if ( !v17 )
      goto LABEL_116;
    LODWORD(v85) = 1;
    v101 = 1;
  }
  memset((char *)FileInformation + 8, 0, 24);
  v34 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( v34 < 0 && !v17 )
  {
LABEL_116:
    v59 = v34;
    goto LABEL_144;
  }
  v18 = BytesReturned;
LABEL_22:
  v16 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v16 < 0 )
  {
    if ( v17 )
    {
      v20 = String;
      goto LABEL_24;
    }
    goto LABEL_145;
  }
  BytesReturned = 0;
  v19 = v13;
  v20 = String;
  if ( !(unsigned int)BasepCopySecurityInformation(
                        (int)String,
                        (int)FileHandle,
                        v19,
                        (int)a2,
                        hDevice,
                        v12,
                        0x3Cu,
                        0LL,
                        FsInformation[0],
                        (__int64)&BytesReturned,
                        1) )
    goto LABEL_97;
LABEL_24:
  v21 = v17 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, (__int64)hDevice, ShareAccess, OpenOptions) )
    goto LABEL_97;
  if ( v18 )
  {
    v22 = -1;
    goto LABEL_27;
  }
  v22 = -1;
  v35 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
  v36 = v109;
  if ( v35 )
  {
    if ( (_DWORD)v85 )
      v36 = -1;
    v37 = BasepTransferEncryption(&hDevice, &v94, v107[0], v36, v21);
  }
  else
  {
    if ( (_DWORD)v85 )
      v36 = -1;
    v37 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v94, v20, a2, v107[0], v36, v21);
  }
  if ( !v37 )
  {
LABEL_97:
    v9 = (wchar_t *)DosPathNamea;
    goto LABEL_158;
  }
  if ( a6 )
  {
    *(_OWORD *)Buffer = 0LL;
    v112 = 0LL;
    *(_DWORD *)Buffer = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, Buffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_62;
  }
LABEL_27:
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
  if ( (_DWORD)v83 )
  {
    TargetHandle = (HANDLE)-1LL;
    StandardError = FileHandle;
    v83 = FileHandle;
    switch ( (_DWORD)FileHandle )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
      default:
        goto LABEL_41;
    }
    v83 = StandardError;
LABEL_41:
    v31 = NtDuplicateObject(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            StandardError,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &TargetHandle,
            0,
            0,
            2u);
    if ( v31 < 0 )
    {
      BaseSetLastNTError(v31);
      v32 = 0;
    }
    else
    {
      v32 = 1;
    }
    if ( v32 )
    {
      v67 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
      v33 = v77;
      if ( v67 >= 0 )
        v33 = 1;
      v77 = v33;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  v9 = (wchar_t *)DosPathNamea;
  if ( DosPathNamea )
  {
    v28 = (WCHAR *)DosPathNamea;
    Destination = (wchar_t *)DosPathNamea;
LABEL_73:
    if ( RtlDosPathNameToNtPathName_U(v28, &DestinationString, 0LL, 0LL) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
      if ( Heap )
      {
        v44 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
        v91 = v44;
        if ( v44 )
        {
          v45 = FileHandle;
          v46 = Heap;
          v47 = 0;
          *((_QWORD *)Heap + 1) = 0LL;
          v46[4] = DestinationString.Length;
          memcpy_0(v46 + 5, DestinationString.Buffer, DestinationString.Length);
          *v46 = 5;
          v48 = NtSetInformationFile(v45, &IoStatusBlock, v46, DestinationString.Length + 24, FileRenameInformationEx);
          if ( v48 == -1073741811 || v48 == -1073741637 )
          {
            v74 = 0;
            *(_BYTE *)v46 = 1;
            v48 = NtSetInformationFile(v45, &IoStatusBlock, v46, DestinationString.Length + 24, FileRenameInformation);
          }
          else
          {
            v47 = v74;
          }
          if ( v48 < 0 )
          {
LABEL_96:
            RtlSetLastWin32Error(0x497u);
            goto LABEL_97;
          }
          v49 = hDevice;
          *((_QWORD *)v44 + 1) = 0LL;
          v44[4] = NtPathName.Length;
          memcpy_0(v44 + 5, NtPathName.Buffer, NtPathName.Length);
          if ( v47 )
          {
            *v44 = 5;
            v50 = NtSetInformationFile(v49, &IoStatusBlock, v44, NtPathName.Length + 24, FileRenameInformationEx);
            if ( v50 != -1073741811 && v50 != -1073741637 )
              goto LABEL_83;
            v47 = 0;
            v74 = 0;
          }
          *(_BYTE *)v44 = 1;
          v50 = NtSetInformationFile(v49, &IoStatusBlock, v44, NtPathName.Length + 24, FileRenameInformation);
LABEL_83:
          if ( v50 < 0 )
          {
            v51 = FileHandle;
            *((_QWORD *)v44 + 1) = 0LL;
            v44[4] = NtPathName.Length;
            memcpy_0(v44 + 5, NtPathName.Buffer, NtPathName.Length);
            if ( v47 )
            {
              *v44 = 5;
              v52 = NtSetInformationFile(v51, &IoStatusBlock, v44, NtPathName.Length + 24, FileRenameInformationEx);
              if ( v52 != -1073741811 && v52 != -1073741637 )
              {
LABEL_87:
                v53 = v52;
                if ( v52 != -1073741611 )
                  goto LABEL_92;
                NtClose(FileHandle);
                FileHandle = (HANDLE)-1LL;
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = 64;
                ObjectAttributes.ObjectName = &DestinationString;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) < 0 )
                  goto LABEL_92;
                v54 = FileHandle;
                *((_QWORD *)v44 + 1) = 0LL;
                v44[4] = NtPathName.Length;
                memcpy_0(v44 + 5, NtPathName.Buffer, NtPathName.Length);
                if ( v47 )
                {
                  *v44 = 5;
                  v55 = NtSetInformationFile(v54, &IoStatusBlock, v44, NtPathName.Length + 24, FileRenameInformationEx);
                  v53 = v55;
                  if ( v55 != -1073741811 && v55 != -1073741637 )
                    goto LABEL_92;
                  v74 = 0;
                }
                *(_BYTE *)v44 = 1;
                v53 = NtSetInformationFile(v54, &IoStatusBlock, v44, NtPathName.Length + 24, FileRenameInformation);
LABEL_92:
                v56 = 1177;
                if ( v53 >= 0 )
                  v56 = 1176;
                RtlSetLastWin32Error(v56);
                v82 = 1;
                goto LABEL_97;
              }
              v47 = 0;
              v74 = 0;
            }
            *(_BYTE *)v44 = 1;
            v52 = NtSetInformationFile(v51, &IoStatusBlock, v44, NtPathName.Length + 24, FileRenameInformation);
            goto LABEL_87;
          }
          v78 = 1;
          goto LABEL_97;
        }
        v58 = 1176;
      }
      else
      {
        v58 = 1175;
      }
LABEL_102:
      RtlSetLastWin32Error(v58);
      goto LABEL_158;
    }
LABEL_114:
    v58 = 3;
    goto LABEL_102;
  }
  FileW = -1LL;
  v24 = 0;
  v80 = 0;
  v25 = wcslen(v20);
  v26 = 0;
  v92 = 0;
  LODWORD(v83) = 2 * v25 + 32;
  v27 = (unsigned int)v83;
  v28 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)v83);
  Destination = v28;
  if ( !v28 )
    goto LABEL_96;
  v29 = String;
  while ( 1 )
  {
    if ( FileW != -1 )
      goto LABEL_72;
    if ( v24 >= 0x10 )
      break;
    swprintf_s(
      Buffer,
      0x10uLL,
      L"~RF%4x.TMP",
      v24 + (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24));
    v28 = Destination;
    wcscpy_s(Destination, v27 >> 1, v29);
    wcscat_s(v28, v27 >> 1, Buffer);
    FileW = (__int64)CreateFileW(v28, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
    if ( FileW == -1 )
    {
      if ( NtCurrentTeb()->LastErrorValue == 80 )
        v26 = 1;
      v92 = v26;
      v28 = Destination;
    }
    v80 = ++v24;
  }
  v57 = 0;
  if ( v26 )
    goto LABEL_96;
  v73 = 0;
  v38 = wcslen(v29);
  v85 = 0LL;
  for ( i = v38 - 1; ; --i )
  {
    v73 = i;
    v40 = i;
    if ( i < 0 || v29[v40] == 92 )
      break;
  }
  v41 = v38 - i - 1;
  if ( !v41 )
    goto LABEL_96;
  if ( v41 < 8u )
    v22 = (1 << (4 * v41)) - 1;
  v42 = &v28[v40 + 1];
  v85 = v42;
  v43 = (_DWORD)v83 - (v40 * 2 + 2);
  v80 = 0;
  while ( FileW == -1 && v57 < 0x10 )
  {
    swprintf_s(
      Buffer,
      0x10uLL,
      L"%x",
      v22 & (v57 + (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24)));
    v28 = Destination;
    wcscpy_s(Destination, v27 >> 1, String);
    wcscpy_s(v42, (unsigned __int64)v43 >> 1, Buffer);
    FileW = (__int64)CreateFileW(v28, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
    v80 = ++v57;
  }
  if ( FileW != -1 )
  {
LABEL_72:
    CloseHandle((HANDLE)FileW);
    v9 = (wchar_t *)DosPathNamea;
    goto LABEL_73;
  }
  RtlSetLastWin32Error(0x497u);
  v9 = (wchar_t *)DosPathNamea;
LABEL_158:
  if ( !v78 && v77 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    BasepNotifyTrackingService(&hDevice, &v94);
    RtlSetLastWin32Error(LastErrorValue);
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
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v90);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v91);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( Destination && Destination != v9 )
  {
    if ( !v82 )
    {
      if ( a5 )
      {
        v64 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v64 != (HANDLE)-1LL )
        {
          v97 = 0LL;
          v98 = 0LL;
          LODWORD(v97) = a5;
          NtFsControlFile(v64, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v97, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v64, 0);
          CloseHandle(v64);
        }
      }
      else if ( !(unsigned int)InternalDeleteFileW(Destination, 0LL) && NtCurrentTeb()->LastErrorValue )
      {
        IsBrokeredCreateDirectoryWPresent(v62);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v78;
}
