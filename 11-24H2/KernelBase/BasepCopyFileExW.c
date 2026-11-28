/*
 * XREFs of BasepCopyFileExW @ 0x1800CED10
 * Callers:
 *     CopyFile2 @ 0x1800CE480 (CopyFile2.c)
 *     PrivCopyFileExW @ 0x1800CE6D0 (PrivCopyFileExW.c)
 *     CopyFileExW @ 0x1800CEBB0 (CopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EBFD0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     GetFileInformationByHandleEx @ 0x18001C4D0 (GetFileInformationByHandleEx.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     CreateEventA @ 0x1800670B0 (CreateEventA.c)
 *     CreateEventW @ 0x180067B70 (CreateEventW.c)
 *     SetFileAttributesW @ 0x18006AD80 (SetFileAttributesW.c)
 *     ResetEvent @ 0x1800BC950 (ResetEvent.c)
 *     BasepCloudFileCopy @ 0x1800D10D4 (BasepCloudFileCopy.c)
 *     BasepGetSecurityToPrefetchSource @ 0x1800D1190 (BasepGetSecurityToPrefetchSource.c)
 *     BasepCopyCheckNoBuffering @ 0x1800D11D4 (BasepCopyCheckNoBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800D12B8 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800D13F8 (BasepDisableLocalFileBuffering.c)
 *     BasepCopyFileCallback @ 0x1800D1DF0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D2050 (BaseMarkFileForDelete.c)
 *     DeleteFileW @ 0x1800D4B90 (DeleteFileW.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     CopyNameGraftNow @ 0x180114D10 (CopyNameGraftNow.c)
 *     Feature_BlockCloningInCopy__private_ReportDeviceUsage @ 0x180123B00 (Feature_BlockCloningInCopy__private_ReportDeviceUsage.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        HANDLE *a11,
        HANDLE TransactionHandle,
        int a13,
        int a14,
        int a15,
        __int128 *a16)
{
  HANDLE v17; // r13
  __int128 *v18; // rdi
  int v19; // ecx
  int v20; // ebx
  BOOL v21; // eax
  int v22; // edx
  __int64 result; // rax
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  int *v28; // rax
  int v29; // edx
  int v30; // eax
  char v31; // r13
  unsigned int v32; // ebx
  ULONG v33; // edi
  const wchar_t *v34; // r14
  NTSTATUS v35; // eax
  int v36; // eax
  int v37; // edi
  HANDLE v38; // r13
  int v39; // r15d
  int v40; // r14d
  int v41; // r12d
  int v42; // esi
  NTSTATUS v43; // eax
  NTSTATUS v44; // edi
  unsigned int v45; // ebx
  PVOID Heap; // rax
  int LastStatusValue; // esi
  unsigned int *v48; // rdi
  __int64 v49; // rcx
  int v50; // edx
  int v51; // eax
  int v52; // ebx
  const WCHAR *v53; // r12
  unsigned int v54; // eax
  int v55; // ebx
  unsigned int *v56; // rdi
  unsigned int v57; // r15d
  char v58; // r12
  unsigned int v59; // edx
  ULONG LastErrorValue; // edi
  ULONG v61; // ecx
  int v62; // eax
  NTSTATUS v63; // ecx
  ULONG v64; // ebx
  unsigned __int64 v65; // rcx
  __int16 v66; // bx
  unsigned int v67; // r14d
  HANDLE v68; // rcx
  int v69; // eax
  ULONG v70; // ecx
  HANDLE EventW; // rax
  void *v72; // rdi
  struct _TEB *v73; // rsi
  ULONG v74; // r15d
  ULONG v75; // r14d
  HANDLE EventA; // rbx
  ULONG v77; // edi
  int v78; // eax
  ULONG v79; // ecx
  int v80; // edi
  ULONG v81; // eax
  int Status; // eax
  __int64 v83; // rax
  int v84; // eax
  HANDLE FileW; // rax
  int v86; // ebx
  ULONG v87; // edx
  int AllocationSize; // [rsp+20h] [rbp-6F8h]
  int FileAttributes; // [rsp+28h] [rbp-6F0h]
  int ShareAccess; // [rsp+30h] [rbp-6E8h]
  int v91; // [rsp+B0h] [rbp-668h]
  unsigned int v92; // [rsp+B4h] [rbp-664h]
  int CreateOptions; // [rsp+B8h] [rbp-660h]
  HANDLE hFile; // [rsp+C0h] [rbp-658h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp-650h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-648h] BYREF
  int v97; // [rsp+D8h] [rbp-640h]
  DWORD NumberOfBytesTransferred; // [rsp+DCh] [rbp-63Ch] BYREF
  char v99; // [rsp+E0h] [rbp-638h]
  char v100; // [rsp+E1h] [rbp-637h]
  int v101; // [rsp+E4h] [rbp-634h]
  ULONG Flags; // [rsp+E8h] [rbp-630h] BYREF
  _DWORD v103[3]; // [rsp+ECh] [rbp-62Ch] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-620h] BYREF
  LPCWSTR lpFileName; // [rsp+108h] [rbp-610h] BYREF
  int v106; // [rsp+110h] [rbp-608h]
  int v107; // [rsp+114h] [rbp-604h] BYREF
  ULONG v108; // [rsp+118h] [rbp-600h]
  PCWSTR DosFileName; // [rsp+120h] [rbp-5F8h] BYREF
  int v110; // [rsp+128h] [rbp-5F0h]
  int v111; // [rsp+12Ch] [rbp-5ECh]
  DWORD BytesReturned; // [rsp+130h] [rbp-5E8h] BYREF
  ULONG v113; // [rsp+134h] [rbp-5E4h]
  char v114[8]; // [rsp+138h] [rbp-5E0h]
  unsigned int *v115; // [rsp+140h] [rbp-5D8h]
  int v116; // [rsp+148h] [rbp-5D0h]
  int v117; // [rsp+14Ch] [rbp-5CCh]
  __int64 v118; // [rsp+150h] [rbp-5C8h] BYREF
  __int64 v119; // [rsp+158h] [rbp-5C0h] BYREF
  int v120; // [rsp+160h] [rbp-5B8h]
  DWORD OffsetHigh; // [rsp+164h] [rbp-5B4h]
  ULONG v122; // [rsp+168h] [rbp-5B0h]
  int v123; // [rsp+16Ch] [rbp-5ACh]
  __int64 FileInformation; // [rsp+170h] [rbp-5A8h] BYREF
  NTSTATUS v125; // [rsp+178h] [rbp-5A0h]
  HANDLE Handle; // [rsp+180h] [rbp-598h] BYREF
  HANDLE v127; // [rsp+188h] [rbp-590h] BYREF
  int v128[4]; // [rsp+190h] [rbp-588h] BYREF
  unsigned int v129; // [rsp+1A0h] [rbp-578h]
  int v130; // [rsp+1A4h] [rbp-574h] BYREF
  int v131; // [rsp+1A8h] [rbp-570h]
  int v132; // [rsp+1ACh] [rbp-56Ch]
  __int64 FsInformation; // [rsp+1B0h] [rbp-568h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+1B8h] [rbp-560h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1C8h] [rbp-550h] BYREF
  _QWORD EaBuffer[2]; // [rsp+1F8h] [rbp-520h] BYREF
  int v137; // [rsp+208h] [rbp-510h]
  _BYTE v138[12]; // [rsp+20Ch] [rbp-50Ch] BYREF
  __int64 v139; // [rsp+218h] [rbp-500h]
  HANDLE *v140; // [rsp+220h] [rbp-4F8h]
  HANDLE *v141; // [rsp+228h] [rbp-4F0h]
  __int64 v142; // [rsp+230h] [rbp-4E8h]
  __int64 v143; // [rsp+238h] [rbp-4E0h]
  struct _OVERLAPPED Overlapped; // [rsp+240h] [rbp-4D8h] BYREF
  _QWORD v145[6]; // [rsp+260h] [rbp-4B8h] BYREF
  int v146; // [rsp+290h] [rbp-488h]
  int *v147; // [rsp+2D0h] [rbp-448h]
  __int64 v148; // [rsp+2D8h] [rbp-440h]
  __int64 v149; // [rsp+2E0h] [rbp-438h]
  __int64 v150; // [rsp+2E8h] [rbp-430h]
  __int64 v151; // [rsp+2F0h] [rbp-428h]
  __int64 v152; // [rsp+2F8h] [rbp-420h]
  _IO_STATUS_BLOCK InBuffer; // [rsp+300h] [rbp-418h] BYREF
  __int64 v154; // [rsp+310h] [rbp-408h]
  __int128 OutputBuffer; // [rsp+318h] [rbp-400h] BYREF
  UNICODE_STRING String2; // [rsp+328h] [rbp-3F0h] BYREF
  ULONG Length[4]; // [rsp+338h] [rbp-3E0h] BYREF
  __int64 v158; // [rsp+348h] [rbp-3D0h]
  __int64 v159[2]; // [rsp+350h] [rbp-3C8h] BYREF
  __int128 v160; // [rsp+360h] [rbp-3B8h]
  __int128 v161; // [rsp+370h] [rbp-3A8h]
  __int64 v162; // [rsp+380h] [rbp-398h]
  struct _OVERLAPPED OutBuffer; // [rsp+388h] [rbp-390h] BYREF
  __int128 v164; // [rsp+3A8h] [rbp-370h]
  __int64 v165; // [rsp+3B8h] [rbp-360h]
  _QWORD InputBuffer[2]; // [rsp+3C0h] [rbp-358h] BYREF
  __int128 v167; // [rsp+3D0h] [rbp-348h] BYREF
  __int128 v168; // [rsp+3E0h] [rbp-338h]
  __int64 v169; // [rsp+3F0h] [rbp-328h]
  __int128 v170; // [rsp+3F8h] [rbp-320h] BYREF
  __int128 v171; // [rsp+408h] [rbp-310h] BYREF
  __int128 v172; // [rsp+418h] [rbp-300h]
  _BYTE v173[4]; // [rsp+430h] [rbp-2E8h] BYREF
  int v174; // [rsp+434h] [rbp-2E4h]
  _DWORD v175[136]; // [rsp+4B0h] [rbp-268h] BYREF

  v118 = a3;
  lpFileName = a2;
  DosFileName = a1;
  v140 = a10;
  v142 = (__int64)a10;
  v141 = a11;
  v143 = (__int64)a11;
  v17 = TransactionHandle;
  v18 = a16;
  FileHandle = (HANDLE)-1LL;
  hFile = (HANDLE)-1LL;
  v107 = 0;
  v92 = 0;
  v116 = 0;
  v106 = 0;
  v101 = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  *(_OWORD *)Length = 0LL;
  v158 = 0LL;
  v167 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  FsInformation = 0LL;
  *(_QWORD *)&v103[1] = 0LL;
  *(_OWORD *)v128 = 0LL;
  NtFileName = 0LL;
  v127 = 0LL;
  Handle = 0LL;
  v130 = 0;
  memset_0(v145, 0, 0xA0uLL);
  v96 = 0LL;
  *(_OWORD *)v159 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v162 = 0LL;
  v119 = 0LL;
  OffsetHigh = -1;
  FileInformation = 0LL;
  v103[0] = 1;
  memset(v138, 0, sizeof(v138));
  v171 = 0LL;
  v172 = 0LL;
  Flags = 0;
  v19 = a8;
  if ( (a8 & 0x411B0770) != 0 )
    goto LABEL_11;
  if ( (a9 & 0xFEC4780F) != 0 )
    goto LABEL_11;
  v20 = a13;
  if ( (a13 & 0xFFFFFFFC) != 0 )
    goto LABEL_11;
  if ( Feature_BlockCloningInCopy_Enabled == -1 )
  {
    Feature_BlockCloningInCopy__private_ReportDeviceUsage();
    v21 = 1;
    Feature_BlockCloningInCopy_Enabled = 1;
    v19 = a8;
  }
  else
  {
    v21 = Feature_BlockCloningInCopy_Enabled == 1;
  }
  v22 = v20 | 2;
  if ( v21 )
    v22 = v20;
  if ( (*(_DWORD *)v114 = v22, (unsigned int)(a15 - 1) <= 0x1FE)
    || a14 && (unsigned int)(a14 - 4096) > 0x3FFFF000
    || (v19 & 0x4002) == 0x4002 )
  {
LABEL_11:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | v19;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v25, v24, v26, v27);
  if ( !(_DWORD)result )
    return result;
  EaBuffer[1] = 0LL;
  v137 = 0;
  EaBuffer[0] = 1LL;
  if ( v18 )
  {
    v171 = *v18;
    v172 = v18[1];
    *(_QWORD *)&v138[4] = &v171;
  }
  if ( v118 || a5 || a6 )
  {
    v28 = &v130;
    if ( a5 )
      v28 = a5;
    v147 = v28;
    v148 = a4;
    v149 = a6;
    v150 = a7;
    if ( v118 )
    {
      v151 = *(_QWORD *)v118;
      v152 = *(_QWORD *)(v118 + 8);
    }
    v96 = (__int64)v145;
  }
  RtlSetCurrentTransaction(v17);
  v146 = 1;
  v29 = a8;
  if ( (a8 & 0x1000) != 0 )
  {
    v31 = 0;
  }
  else
  {
    v30 = BasepCopyCheckNoBuffering();
    v31 = 0;
    v29 = a8;
    if ( v30 )
    {
      v29 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v29 & 2) != 0 )
  {
    v29 &= 0xFFFEEFFF;
    LODWORD(a8) = v29;
  }
  v111 = (v29 & 0x1000) != 0;
  LODWORD(OutputBuffer) = v29 & 0x180;
  v131 = (_DWORD)OutputBuffer != 0 ? 0x4000 : 0;
  v32 = ((v29 & 0xFC | 0xFFFFFFF8) << 28) | ((v29 & 0x2020) != 0 ? 0x1000000 : 0);
  NumberOfBytesTransferred = v32;
  CreateOptions = ((_DWORD)OutputBuffer == 0 ? 0x40 : 0) | -v111 & 8 | v131 | 0x10200004;
  v123 = 0;
  v113 = 5;
  v33 = 5;
  if ( (v29 & 0x20000) != 0 )
    v33 = 7;
  v113 = v33;
  v34 = DosFileName;
  v35 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v35 < 0 )
  {
    if ( v35 == -1073741801 || v35 == -1073741670 )
      goto LABEL_134;
    v61 = 3;
LABEL_99:
    RtlSetLastWin32Error(v61);
    goto LABEL_286;
  }
  while ( 2 )
  {
    v97 = v32;
    v108 = v33;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v36 = NtCreateFile(
                &FileHandle,
                v32 | 0x100080,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                v108,
                1u,
                CreateOptions,
                EaBuffer,
                0x20u);
        v37 = v36;
        if ( v36 >= 0 )
          break;
        BaseSetLastNTError(v36);
        if ( v37 == -1073741638 )
        {
          v69 = wcslen(v34);
          if ( v69 <= 1 || (v70 = 3, v34[v69 - 1] != 92) )
            v70 = 5;
          RtlSetLastWin32Error(v70);
        }
        FileHandle = (HANDLE)-1LL;
        if ( (NtCurrentTeb()->LastErrorValue == 1314 || NtCurrentTeb()->LastErrorValue == 5) && (v97 & 0x1000000) != 0 )
        {
          v32 = v97 & 0xFEFFFFFF;
          goto LABEL_132;
        }
        if ( (NtCurrentTeb()->LastErrorValue == 5 || NtCurrentTeb()->LastErrorValue == 32) && (v97 & 0x40000000) != 0 )
        {
          v32 = v97 & 0xBFFFFFFF;
          v97 &= ~0x40000000u;
          if ( (NumberOfBytesTransferred & 0x1000000) != 0 )
          {
            v32 |= 0x1000000u;
LABEL_132:
            v97 = v32;
          }
        }
        else if ( (v108 & 2) != 0 )
        {
          if ( (CreateOptions & 0x200000) == 0 )
            goto LABEL_286;
          CreateOptions &= ~0x200000u;
          v32 = NumberOfBytesTransferred;
          v97 = NumberOfBytesTransferred;
          v108 = v113;
        }
        else
        {
          v108 |= 2u;
          v32 = NumberOfBytesTransferred;
          v97 = NumberOfBytesTransferred;
          CreateOptions &= ~8u;
          LODWORD(a8) = a8 & 0xFFFFEFFF;
          v111 = 0;
        }
      }
      if ( v123 )
        goto LABEL_46;
      v146 = 6;
      v123 = 1;
      v38 = FileHandle;
      InBuffer = 0LL;
      v125 = 0;
      v39 = a8 & 0x800;
      v40 = v114[0] & 1;
      v41 = a8 & 0x80000;
      v42 = a8 & 0x200000;
      v43 = NtQueryInformationFile(FileHandle, &InBuffer, &FileInformation, 8u, FileAttributeTagInformation);
      v44 = v43;
      v125 = v43;
      if ( v43 < 0 )
      {
        if ( v43 == -1073741811 || v43 == -1073741822 )
        {
          v44 = 0;
          v125 = 0;
LABEL_40:
          v106 = 1;
        }
      }
      else
      {
        if ( (FileInformation & 0x400) == 0 )
          goto LABEL_40;
        if ( v42
          || (unsigned int)(HIDWORD(FileInformation) + 2147483613) <= 3
          || HIDWORD(FileInformation) == -1610612707 )
        {
          v106 = 1;
          v101 = 1;
        }
        else if ( HIDWORD(FileInformation) == -1610612733 && !v40 || HIDWORD(FileInformation) == -1610612724 && v39 )
        {
          v116 = 1;
        }
        else if ( v41 )
        {
          if ( HIDWORD(FileInformation) == -2147483625 )
          {
            BytesReturned = 0;
            memset(&OutBuffer, 0, sizeof(OutBuffer));
            v164 = 0LL;
            v165 = 0LL;
            memset(&Overlapped, 0, sizeof(Overlapped));
            Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
            if ( Overlapped.hEvent )
            {
              if ( DeviceIoControl(v38, 0x900A8u, 0LL, 0, &OutBuffer, 0x38u, &BytesReturned, &Overlapped)
                && OutBuffer.InternalHigh == 0x200000001LL
                && OutBuffer.Offset == 1 )
              {
                v106 = 1;
                v101 = 1;
                OffsetHigh = OutBuffer.OffsetHigh;
              }
              CloseHandle(Overlapped.hEvent);
            }
          }
        }
      }
      v31 = 0;
      if ( v44 < 0 )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_180:
        v63 = v44;
        goto LABEL_135;
      }
      if ( v116 )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v72 = EventW;
        if ( EventW )
        {
          v91 = CopyNameGraftNow(
                  FileHandle,
                  DosFileName,
                  lpFileName,
                  AllocationSize,
                  FileAttributes,
                  ShareAccess,
                  (__int64)&a8,
                  EventW);
          CloseHandle(v72);
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v92 = v91 != 0;
        }
        else
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        goto LABEL_286;
      }
      if ( v106 )
        break;
      CreateOptions &= ~0x200000u;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v34 = DosFileName;
    }
    LODWORD(v34) = (_DWORD)DosFileName;
LABEL_46:
    BytesReturned = BasepGetSecurityToPrefetchSource(v32, (unsigned int)a8);
    if ( (CreateOptions & 8) == 0 && (a8 & 2) == 0 )
    {
      v35 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
      if ( v35 >= 0 )
      {
        if ( (FsInformation & 0x1000000000LL) != 0 && (FsInformation & 0x100000000000LL) == 0 )
        {
          BasepDisableLocalFileBuffering(FileHandle);
          BasepRemotePrefetchSource(FileHandle);
        }
        goto LABEL_49;
      }
LABEL_134:
      v63 = v35;
LABEL_135:
      BaseSetLastNTError(v63);
      goto LABEL_286;
    }
LABEL_49:
    v35 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Length, 0x18u, FileStandardInformation);
    if ( v35 < 0 )
      goto LABEL_134;
    v35 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v167, 0x28u, FileBasicInformation);
    if ( v35 < 0 )
      goto LABEL_134;
    v117 = v169;
    v145[0] = *(_QWORD *)&Length[2];
    v45 = 4096;
    v110 = 4096;
    do
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v45);
      *(_QWORD *)&v103[1] = Heap;
      if ( !Heap )
      {
        v63 = -1073741801;
        goto LABEL_135;
      }
      v45 = v110;
      LastStatusValue = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v110 - 2, FileStreamInformation);
      if ( LastStatusValue >= 0 )
      {
        if ( !IoStatusBlock.Information )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v103[1]);
          *(_QWORD *)&v103[1] = 0LL;
          v45 = v110;
        }
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v103[1]);
        *(_QWORD *)&v103[1] = 0LL;
        v45 = 2 * v110;
        v110 *= 2;
      }
    }
    while ( LastStatusValue == -1073741789 || LastStatusValue == -2147483643 );
    if ( v118 || (a8 & 0x4002) != 0 )
    {
      LOWORD(v159[0]) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(v159[0]) = 56;
      v159[1] = v167;
      *(_QWORD *)&v160 = v168;
      *((_QWORD *)&v160 + 1) = *(_QWORD *)&Length[2];
      v161 = *(unsigned __int64 *)&Length[2];
      HIDWORD(v159[0]) = 0;
      LODWORD(v162) = 0;
      v48 = *(unsigned int **)&v103[1];
      if ( *(_QWORD *)&v103[1] )
      {
        v49 = 0LL;
        v139 = 0LL;
        v115 = *(unsigned int **)&v103[1];
        v50 = 0;
        while ( 1 )
        {
          v51 = v50;
          v49 += *((_QWORD *)v48 + 1);
          v139 = v49;
          HIDWORD(v159[0]) = ++v50;
          if ( !*v48 )
            break;
          v48 = (unsigned int *)((char *)v48 + *v48);
          v115 = v48;
        }
        v145[0] = v49;
        *(_QWORD *)&v161 = v49;
        HIDWORD(v159[0]) = v51;
      }
    }
    v167 = 0LL;
    LODWORD(v169) = 0;
    if ( (a8 & 2) != 0 && ((__int64)v161 < 0x80000 || (v117 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(v159[0]) = 19139;
    }
    v52 = v101;
    v53 = lpFileName;
    v54 = BaseCopyStream(
            (int)v34,
            (int)&FileHandle,
            v97,
            (int)lpFileName,
            0LL,
            0,
            (__int64)&Length[2],
            (__int64)&a8,
            (__int64)&hFile,
            (__int64)&v107,
            (__int64)&v119 + 4,
            (__int64)&v96,
            (__int64)v159,
            v101,
            SHIDWORD(FileInformation),
            BytesReturned,
            (__int64)&v119,
            v114[0],
            a14,
            a15,
            v111,
            (__int64)&Flags);
    v92 = v54;
    if ( v52 && !v54 && (NtCurrentTeb()->LastErrorValue != 80 || (a8 & 1) == 0) )
    {
      v55 = v117 & 1;
      if ( (v117 & 1) == 0 )
        BaseMarkFileForDelete(hFile);
      if ( hFile != (HANDLE)-1LL )
      {
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
      }
      if ( v55 )
      {
        SetFileAttributesW(v53, 0x80u);
        DeleteFileW(v53);
      }
      if ( FileHandle != (HANDLE)-1LL )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v103[1]);
      *(_QWORD *)&v103[1] = 0LL;
      CreateOptions &= ~0x200000u;
      v101 = 0;
      v32 = NumberOfBytesTransferred;
      v33 = v113;
      v34 = DosFileName;
      continue;
    }
    break;
  }
  if ( !v54 )
    goto LABEL_93;
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_91;
  v146 = 1;
  v56 = *(unsigned int **)&v103[1];
  if ( !*(_QWORD *)&v103[1] )
    goto LABEL_91;
  v57 = 0;
  v129 = 0;
  v99 = 0;
  v58 = 0;
  v100 = 0;
  v115 = *(unsigned int **)&v103[1];
  while ( 2 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v146 = 1;
      v59 = v56[1];
      if ( v59 > 2 && *((_WORD *)v56 + 13) != 58 )
        break;
      if ( !*v56 )
        goto LABEL_90;
      v56 = (unsigned int *)((char *)v56 + *v56);
      v115 = v56;
    }
    *(_DWORD *)(&String2.MaximumLength + 1) = 0;
    *(_DWORD *)&String2.Length = 786444;
    String2.Buffer = (PWCH)((char *)v56 + v59 + 12);
    if ( v59 > 0xC && !RtlEqualUnicodeString(&DataStreamTypeName, &String2, 1u) )
      goto LABEL_117;
    v129 = ++v57;
    if ( v92 == 2 && v96 )
    {
      if ( v57 >= (unsigned int)v162 )
        *(_QWORD *)(v96 + 8) += *((_QWORD *)&v161 + 1);
      else
        *(_QWORD *)(v96 + 8) += *((_QWORD *)v56 + 1);
    }
    if ( !v31 )
    {
      memset_0(v175, 0, 0x218uLL);
      v31 = 1;
      v99 = 1;
      v62 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v175, 0x218u, FileFsAttributeInformation);
      if ( v62 >= 0 )
      {
        if ( (v175[0] & 0x40000) != 0 )
          v62 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v175, 0x218u, FileFsAttributeInformation);
        if ( v62 >= 0 && (v175[0] & 0x40000) != 0 )
        {
          v58 = 1;
          v100 = 1;
          goto LABEL_110;
        }
      }
      if ( v62 >= 0 )
        v62 = -1073741637;
      if ( (a8 & 0x13B87F0) != 0 )
      {
        if ( v96 )
        {
          *(_DWORD *)(v96 + 20) = 1;
          *(_DWORD *)(v96 + 24) = RtlNtStatusToDosError(v62);
          *(_QWORD *)(v96 + 64) = 0LL;
          *(_QWORD *)(v96 + 32) = FileHandle;
          *(_QWORD *)(v96 + 40) = hFile;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8LL) )
        {
          v73 = NtCurrentTeb();
          if ( v73 )
            LastStatusValue = v73->LastStatusValue;
          else
            LastStatusValue = -1073741811;
          v92 = 0;
          v56 = v115;
          goto LABEL_113;
        }
      }
LABEL_110:
      LastStatusValue = 0;
    }
    if ( v92 != 1 && (v92 != 2 || (_DWORD)v162 != v57) )
      goto LABEL_113;
    if ( v92 != 2 )
    {
      LODWORD(v162) = v57;
      *((_QWORD *)&v161 + 1) = 0LL;
    }
    *(_QWORD *)&v128[2] = v56 + 6;
    LOWORD(v128[0]) = *((_WORD *)v56 + 2);
    HIWORD(v128[0]) = v128[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v128;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v64 = 268435460;
    if ( (_DWORD)OutputBuffer )
      v64 = 268451844;
    if ( v101 )
      v64 |= 0x200000u;
    LastStatusValue = NtCreateFile(
                        &Handle,
                        0x80100000,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        0LL,
                        0,
                        5u,
                        1u,
                        v64,
                        EaBuffer,
                        0x20u);
    if ( LastStatusValue == -1073741757 )
      LastStatusValue = NtCreateFile(
                          &Handle,
                          0x80100000,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          0LL,
                          0,
                          7u,
                          1u,
                          v64,
                          EaBuffer,
                          0x20u);
    if ( LastStatusValue < 0 )
      goto LABEL_208;
    v103[0] = 0;
    LODWORD(v118) = 0;
    v65 = (unsigned __int64)LOWORD(v128[0]) >> 1;
    v66 = *(_WORD *)(*(_QWORD *)&v128[2] + 2 * v65);
    *(_WORD *)(*(_QWORD *)&v128[2] + 2 * v65) = 0;
    v127 = (HANDLE)-1LL;
    v103[0] = a8 & 0xFFFEEFFE;
    LODWORD(v118) = Flags;
    v67 = BaseCopyStream(
            (int)DosFileName,
            (int)&Handle,
            v97,
            v128[2],
            (__int64)hFile,
            v107,
            (__int64)(v56 + 2),
            (__int64)v103,
            (__int64)&v127,
            0LL,
            (__int64)&v119 + 4,
            (__int64)&v96,
            (__int64)v159,
            v101,
            SHIDWORD(FileInformation),
            BytesReturned,
            (__int64)&v119,
            v114[0] | 2u,
            a14,
            a15,
            0,
            (__int64)&v118);
    v92 = v67;
    *(_WORD *)(*(_QWORD *)&v128[2] + 2 * ((unsigned __int64)LOWORD(v128[0]) >> 1)) = v66;
    NtClose(Handle);
    v68 = v127;
    if ( v127 != (HANDLE)-1LL )
    {
      if ( v67 )
      {
        LastStatusValue = NtSetInformationFile(v127, &IoStatusBlock, &v167, 0x28u, FileBasicInformation);
        v68 = v127;
      }
      NtClose(v68);
    }
LABEL_113:
    if ( LastStatusValue < 0 )
    {
LABEL_208:
      v92 = 0;
      BaseSetLastNTError(LastStatusValue);
    }
    if ( v92 )
    {
LABEL_117:
      if ( !*v56 )
        goto LABEL_90;
      v56 = (unsigned int *)((char *)v56 + *v56);
      v115 = v56;
      continue;
    }
    break;
  }
  if ( !v58 )
  {
    LastStatusValue = 0;
    v92 = 1;
    goto LABEL_117;
  }
  if ( (!v96 || !*(_DWORD *)(v96 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(hFile);
LABEL_90:
  v53 = lpFileName;
LABEL_91:
  if ( !v92 || (a8 & 0x4002) == 0 )
    goto LABEL_93;
  v120 = 56;
  v122 = 0;
  v74 = 0;
  v132 = 0;
  lpFileName = 0LL;
  DosFileName = 0LL;
  v75 = 56;
  if ( *(_QWORD *)&Length[2] < 0x38uLL )
    v75 = Length[2];
  v120 = v75;
  if ( !v75 )
  {
LABEL_93:
    if ( !v92 )
      goto LABEL_286;
    if ( OffsetHigh != -1 )
    {
      memset(&OutBuffer, 0, sizeof(OutBuffer));
      NumberOfBytesTransferred = 0;
      InBuffer = 0LL;
      OutBuffer.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( OutBuffer.hEvent )
      {
        if ( !DeviceIoControl(hFile, 0x900C4u, 0LL, 0, 0LL, 0, &NumberOfBytesTransferred, &OutBuffer)
          && NtCurrentTeb()->LastErrorValue == 997 )
        {
          GetOverlappedResult(hFile, &OutBuffer, &NumberOfBytesTransferred, 1);
        }
        ResetEvent(&OutBuffer.hEvent);
        InBuffer.Information = *(_QWORD *)&Length[2];
        if ( !DeviceIoControl(hFile, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &NumberOfBytesTransferred, &OutBuffer)
          && NtCurrentTeb()->LastErrorValue == 997 )
        {
          GetOverlappedResult(hFile, &OutBuffer, &NumberOfBytesTransferred, 1);
        }
        CloseHandle(OutBuffer.hEvent);
      }
    }
    v146 = 4;
    if ( NtSetInformationFile(hFile, &IoStatusBlock, &v167, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle(hFile);
      hFile = (HANDLE)-1LL;
      v84 = 128;
      if ( v101 )
        v84 = 2097280;
      FileW = CreateFileW(v53, 0x100u, 0, 0LL, 3u, v84 | (unsigned int)v131, 0LL);
      hFile = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v167, 0x28u, FileBasicInformation);
    }
    memset_0(v173, 0, 0x74uLL);
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, v173, 0x74u) )
    {
      if ( v174 == 3014656 )
      {
        v86 = NtFsControlFile(hFile, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v86 < 0 )
        {
          BaseMarkFileForDelete(hFile);
          v92 = 0;
          BaseSetLastNTError(v86);
        }
      }
    }
    if ( !v92 )
      goto LABEL_286;
    v61 = LastErrorValue;
    goto LABEL_99;
  }
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
  {
    v92 = 0;
    goto LABEL_219;
  }
  v146 = 4;
  if ( !v111 && !v107 && (Flags & 1) == 0 )
    goto LABEL_232;
  InBuffer = 0LL;
  v154 = 0LL;
  v92 = 0;
  v44 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &InBuffer, 0x18u, FileFsSizeInformation);
  if ( v44 < 0 )
  {
    CloseHandle(EventA);
    goto LABEL_180;
  }
  v77 = HIDWORD(v154);
  v122 = HIDWORD(v154);
  v74 = HIDWORD(v154) * v154;
  v132 = HIDWORD(v154) * v154;
  v78 = v107;
  if ( !v107 )
    goto LABEL_229;
  LastStatusValue = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &InBuffer, 0x18u, FileFsSizeInformation);
  if ( LastStatusValue < 0 )
  {
    CloseHandle(EventA);
LABEL_219:
    v63 = LastStatusValue;
    goto LABEL_135;
  }
  if ( HIDWORD(v154) > v77 )
    v77 = HIDWORD(v154);
  v122 = v77;
  v78 = v107;
LABEL_229:
  if ( v111 || v78 )
  {
    v75 = v77;
    v120 = v77;
  }
LABEL_232:
  v79 = v75;
  if ( (Flags & 1) != 0 )
    v79 = v74;
  v80 = NtCopyFileChunk(
          FileHandle,
          hFile,
          EventA,
          &IoStatusBlock,
          v79,
          (PLARGE_INTEGER)&lpFileName,
          (PLARGE_INTEGER)&DosFileName,
          0LL,
          0LL,
          Flags);
  if ( v80 == 259 )
    v80 = NtWaitForSingleObject(EventA, 0, 0LL);
  if ( v80 < 0 )
  {
    v81 = Flags;
    if ( (Flags & 1) != 0 )
    {
      Flags &= ~1u;
      v80 = NtCopyFileChunk(
              FileHandle,
              hFile,
              EventA,
              &IoStatusBlock,
              v75,
              (PLARGE_INTEGER)&lpFileName,
              (PLARGE_INTEGER)&DosFileName,
              0LL,
              0LL,
              v81 & 0xFFFFFFFE);
      if ( v80 == 259 )
        v80 = NtWaitForSingleObject(EventA, 0, 0LL);
    }
    if ( v80 < 0 )
    {
      BaseMarkFileForDelete(hFile);
      v92 = 0;
      BaseSetLastNTError(v80);
      goto LABEL_269;
    }
  }
  if ( *(_QWORD *)&Length[2] < 0x38uLL )
  {
    *(_QWORD *)&OutputBuffer = *(_QWORD *)&Length[2];
    if ( NtSetInformationFile(hFile, &IoStatusBlock, &OutputBuffer, 8u, FileEndOfFileInformation) < 0 )
      BaseMarkFileForDelete(hFile);
  }
  v92 = 1;
  if ( (a8 & 0x20000000) == 0 )
    goto LABEL_269;
  String2 = 0LL;
  OutputBuffer = 0LL;
  InputBuffer[0] = 0LL;
  InputBuffer[1] = *(_QWORD *)&Length[2];
  Status = NtFsControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x940CFu, InputBuffer, 0x10u, &OutputBuffer, 0x10u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 1u, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( Status != -1073741789 && Status != -2147483643 )
      goto LABEL_252;
    v92 = 1;
  }
  Status = NtFsControlFile(FileHandle, EventA, 0LL, 0LL, &IoStatusBlock, 0x940CFu, InputBuffer, 0x10u, &String2, 0x10u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 1u, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( Status != -1073741789 && Status != -2147483643 )
      goto LABEL_252;
    v92 = 1;
  }
  if ( *(_QWORD *)&String2.Length == (_QWORD)OutputBuffer && IoStatusBlock.Information )
    goto LABEL_269;
  v170 = 0uLL;
  v83 = *(_QWORD *)&Length[2];
  if ( IoStatusBlock.Information )
    v83 = *(_QWORD *)&String2.Length;
  *((_QWORD *)&v170 + 1) = v83;
  Status = NtFsControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x980C8u, &v170, 0x10u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 1u, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
LABEL_269:
    CloseHandle(EventA);
    goto LABEL_93;
  }
LABEL_252:
  BaseSetLastNTError(Status);
  v92 = 0;
  BaseMarkFileForDelete(hFile);
LABEL_286:
  if ( !v92 && v96 && NtCurrentTeb()->LastErrorValue != 1235 && NtCurrentTeb()->LastErrorValue != 3050 )
  {
    v87 = NtCurrentTeb()->LastErrorValue;
    *(_DWORD *)(v96 + 92) = v87;
    *(_DWORD *)(v96 + 24) = v87;
    BasepCopyFileCallback(6LL);
  }
  *v140 = FileHandle;
  *v141 = hFile;
  RtlSetCurrentTransaction(0LL);
  if ( *(_QWORD *)&v103[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v103[1]);
  if ( NtFileName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  return v92;
}
