/*
 * XREFs of BasepCopyFileExW @ 0x18004D3E0
 * Callers:
 *     CopyFileExW @ 0x18004CCD0 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x18004CE20 (PrivCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x18007B190 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180128180 (CopyFile2.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     GetOverlappedResult @ 0x18002BC60 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     BasepCloudFileCopy @ 0x18004EF34 (BasepCloudFileCopy.c)
 *     BasepCopyCheckNoBuffering @ 0x18004EF6C (BasepCopyCheckNoBuffering.c)
 *     BasepProcessNameGrafting @ 0x18004F024 (BasepProcessNameGrafting.c)
 *     GetFileInformationByHandleEx @ 0x18004F100 (GetFileInformationByHandleEx.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x18004FF10 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     ResetEvent @ 0x180062BF0 (ResetEvent.c)
 *     SetFileAttributesW @ 0x180078D50 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x180125630 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x180126A98 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x180127AB0 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1801283E0 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        __int64 a1,
        const WCHAR *a2,
        _QWORD *a3,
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
        int a15)
{
  HANDLE v17; // r12
  unsigned int v18; // edi
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  __int64 result; // rax
  int *v24; // rax
  unsigned int v25; // edx
  int v26; // eax
  unsigned int v27; // r14d
  ULONG CreateOptions; // ebx
  int v29; // r13d
  NTSTATUS v30; // eax
  NTSTATUS v31; // ecx
  unsigned int *v32; // r14
  int v33; // esi
  ULONG v34; // r15d
  int v35; // r12d
  __int64 v36; // rax
  ULONG v37; // ecx
  int v38; // r12d
  HANDLE EventW; // rax
  void *v40; // rsi
  SECURITY_INFORMATION v41; // r14d
  NTSTATUS v42; // eax
  NTSTATUS v43; // ecx
  unsigned int v44; // ebx
  unsigned int *Heap; // rax
  int LastStatusValue; // esi
  DWORD v47; // r12d
  const WCHAR *v48; // r13
  unsigned int v49; // eax
  int v50; // ebx
  __int64 v51; // rdx
  unsigned int *v52; // rcx
  int v53; // r8d
  int v54; // eax
  unsigned int v55; // r15d
  char v56; // r13
  char v57; // r12
  unsigned int v58; // edx
  int v59; // eax
  ULONG v60; // ebx
  struct _TEB *v61; // rax
  unsigned __int64 v62; // rcx
  __int16 v63; // bx
  HANDLE v64; // rcx
  ULONG v65; // r14d
  ULONG v66; // ebx
  HANDLE EventA; // r15
  NTSTATUS v68; // ebx
  NTSTATUS v69; // eax
  int v70; // ebx
  int v71; // eax
  HANDLE FileW; // rax
  ULONG LastError; // esi
  int v74; // ebx
  int AllocationSize; // [rsp+20h] [rbp-648h]
  int FileAttributes; // [rsp+28h] [rbp-640h]
  int ShareAccess; // [rsp+30h] [rbp-638h]
  int v78; // [rsp+A0h] [rbp-5C8h]
  unsigned int v79; // [rsp+A4h] [rbp-5C4h]
  DWORD BytesReturned; // [rsp+A8h] [rbp-5C0h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-5B8h] BYREF
  int v82; // [rsp+B8h] [rbp-5B0h]
  HANDLE hObject; // [rsp+C0h] [rbp-5A8h] BYREF
  PVOID P; // [rsp+C8h] [rbp-5A0h]
  __int64 v85; // [rsp+D0h] [rbp-598h] BYREF
  char v86; // [rsp+D8h] [rbp-590h]
  char v87; // [rsp+D9h] [rbp-58Fh]
  int v88; // [rsp+DCh] [rbp-58Ch]
  LPCWSTR lpFileName; // [rsp+E0h] [rbp-588h] BYREF
  int v90; // [rsp+E8h] [rbp-580h]
  int v91; // [rsp+ECh] [rbp-57Ch]
  int v92; // [rsp+F0h] [rbp-578h]
  _DWORD DosFileName[3]; // [rsp+F4h] [rbp-574h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-568h] BYREF
  __int64 v95; // [rsp+110h] [rbp-558h] BYREF
  unsigned int *v96; // [rsp+118h] [rbp-550h]
  ULONG v97; // [rsp+120h] [rbp-548h]
  int v98; // [rsp+124h] [rbp-544h]
  int v99; // [rsp+128h] [rbp-540h] BYREF
  int v100; // [rsp+12Ch] [rbp-53Ch] BYREF
  int v101; // [rsp+130h] [rbp-538h]
  SECURITY_INFORMATION SecurityInfo[2]; // [rsp+134h] [rbp-534h] BYREF
  int v103; // [rsp+13Ch] [rbp-52Ch] BYREF
  __int64 v104; // [rsp+140h] [rbp-528h] BYREF
  int v105[2]; // [rsp+148h] [rbp-520h]
  int v106; // [rsp+150h] [rbp-518h] BYREF
  int v107; // [rsp+154h] [rbp-514h]
  __int64 v108; // [rsp+158h] [rbp-510h] BYREF
  int v109[2]; // [rsp+160h] [rbp-508h] BYREF
  HANDLE Handle; // [rsp+168h] [rbp-500h] BYREF
  HANDLE v111; // [rsp+170h] [rbp-4F8h] BYREF
  _QWORD *Information_low; // [rsp+178h] [rbp-4F0h] BYREF
  int v113; // [rsp+180h] [rbp-4E8h]
  unsigned int v114; // [rsp+184h] [rbp-4E4h]
  _UNICODE_STRING NtFileName; // [rsp+188h] [rbp-4E0h] BYREF
  char FsInformation[4]; // [rsp+198h] [rbp-4D0h] BYREF
  int v117; // [rsp+19Ch] [rbp-4CCh]
  _QWORD EaBuffer[2]; // [rsp+1A0h] [rbp-4C8h] BYREF
  int v119; // [rsp+1B0h] [rbp-4B8h]
  int v120; // [rsp+1B4h] [rbp-4B4h]
  struct _OVERLAPPED Overlapped; // [rsp+1B8h] [rbp-4B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1D8h] [rbp-490h] BYREF
  HANDLE *v123; // [rsp+208h] [rbp-460h]
  HANDLE *v124; // [rsp+210h] [rbp-458h]
  __int64 v125; // [rsp+218h] [rbp-450h]
  __int64 v126; // [rsp+220h] [rbp-448h]
  __int64 v127; // [rsp+230h] [rbp-438h]
  UNICODE_STRING String2; // [rsp+238h] [rbp-430h] BYREF
  _QWORD v129[6]; // [rsp+250h] [rbp-418h] BYREF
  int v130; // [rsp+280h] [rbp-3E8h]
  int *v131; // [rsp+2C0h] [rbp-3A8h]
  __int64 v132; // [rsp+2C8h] [rbp-3A0h]
  __int64 v133; // [rsp+2D0h] [rbp-398h]
  __int64 v134; // [rsp+2D8h] [rbp-390h]
  __int64 v135; // [rsp+2E0h] [rbp-388h]
  __int64 v136; // [rsp+2E8h] [rbp-380h]
  __int64 v137[2]; // [rsp+2F0h] [rbp-378h] BYREF
  __int128 v138; // [rsp+300h] [rbp-368h]
  __int128 v139; // [rsp+310h] [rbp-358h]
  __int64 v140; // [rsp+320h] [rbp-348h]
  __int128 InBuffer; // [rsp+328h] [rbp-340h] BYREF
  ULONG v142; // [rsp+33Ch] [rbp-32Ch]
  char FileInformation[8]; // [rsp+340h] [rbp-328h] BYREF
  ULONG Length[2]; // [rsp+348h] [rbp-320h] BYREF
  __int128 v145; // [rsp+358h] [rbp-310h] BYREF
  __int64 v146; // [rsp+368h] [rbp-300h]
  int v147; // [rsp+378h] [rbp-2F0h]
  _BYTE v148[4]; // [rsp+380h] [rbp-2E8h] BYREF
  int v149; // [rsp+384h] [rbp-2E4h]
  _DWORD v150[136]; // [rsp+400h] [rbp-268h] BYREF

  Information_low = a3;
  lpFileName = a2;
  *(_QWORD *)&DosFileName[1] = a1;
  v123 = a10;
  v125 = (__int64)a10;
  v124 = a11;
  v126 = (__int64)a11;
  v17 = TransactionHandle;
  FileHandle = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  LODWORD(v95) = 0;
  v18 = 0;
  v79 = 0;
  v99 = 0;
  v100 = 0;
  BytesReturned = 0;
  P = 0LL;
  NtFileName = 0LL;
  v106 = 0;
  memset_0(v129, 0, 0xA0uLL);
  v85 = 0LL;
  *(_OWORD *)v137 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  SecurityInfo[0] = 0;
  v103 = -1;
  *(_QWORD *)v109 = 0LL;
  v90 = 1;
  v120 = 0;
  if ( (a8 & 0xC11B0770) != 0
    || (a9 & 0xFEC4780F) != 0
    || (a13 & 0xFFFFFFFE) != 0
    || (unsigned int)(a15 - 1) <= 0x1FE
    || a14 && (unsigned int)(a14 - 4096) > 0x3FFFF000
    || (a8 & 0x4002) == 0x4002 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v20, v19, v21, v22);
  if ( !(_DWORD)result )
    return result;
  EaBuffer[1] = 0LL;
  v119 = 0;
  EaBuffer[0] = 1LL;
  if ( a3 || a5 || a6 )
  {
    v24 = &v106;
    if ( a5 )
      v24 = a5;
    v131 = v24;
    v132 = a4;
    v133 = a6;
    v134 = a7;
    if ( a3 )
    {
      v135 = *a3;
      v136 = a3[1];
    }
    v85 = (__int64)v129;
  }
  RtlSetCurrentTransaction(v17);
  v130 = 1;
  v25 = a8;
  if ( (a8 & 0x1000) == 0 )
  {
    v26 = BasepCopyCheckNoBuffering();
    v25 = a8;
    if ( v26 )
    {
      v25 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v25 & 2) != 0 )
  {
    v25 &= 0xFFFEEFFF;
    LODWORD(a8) = v25;
  }
  v107 = v25 & 0x180;
  v113 = v107 != 0 ? 0x4000 : 0;
  v27 = ((v25 & 0xFC | 0xFFFFFFF8) << 28) | ((v25 & 0x2020) != 0 ? 0x1000000 : 0);
  DosFileName[0] = v27;
  CreateOptions = (v107 == 0 ? 0x40 : 0) | (v25 >> 9) & 8 | v113 | 0x10200004;
  v82 = CreateOptions;
  v98 = 0;
  v101 = 5;
  v29 = 5;
  if ( (v25 & 0x20000) != 0 )
    v29 = 7;
  v101 = v29;
  v30 = RtlDosPathNameToNtPathName_U_WithStatus(*(PCWSTR *)&DosFileName[1], &NtFileName, 0LL, 0LL);
  if ( v30 < 0 )
  {
    if ( v30 == -1073741801 || v30 == -1073741670 )
    {
      v31 = v30;
      goto LABEL_31;
    }
    RtlSetLastWin32Error(3u);
    goto LABEL_32;
  }
  while ( 2 )
  {
    v33 = v27;
    v88 = v27;
    v34 = v29;
    v97 = v29;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v35 = NtCreateFile(
                &FileHandle,
                v33 | 0x100080,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                v34,
                1u,
                CreateOptions,
                EaBuffer,
                0x18u);
        if ( v35 >= 0 )
          break;
        BaseSetLastNTError(v35);
        if ( v35 == -1073741638 )
        {
          v36 = -1LL;
          do
            ++v36;
          while ( *(_WORD *)(*(_QWORD *)&DosFileName[1] + 2 * v36) );
          if ( (int)v36 <= 1 || (v37 = 3, *(_WORD *)(*(_QWORD *)&DosFileName[1] + 2LL * (int)v36 - 2) != 92) )
            v37 = 5;
          RtlSetLastWin32Error(v37);
        }
        FileHandle = (HANDLE)-1LL;
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v33 & 0x1000000) != 0 )
        {
          v33 &= ~0x1000000u;
          goto LABEL_51;
        }
        if ( (GetLastError() == 5 || GetLastError() == 32) && (v33 & 0x40000000) != 0 )
        {
          v33 &= ~0x40000000u;
          v88 = v33;
          if ( (v27 & 0x1000000) != 0 )
          {
            v33 |= 0x1000000u;
LABEL_51:
            v88 = v33;
          }
        }
        else
        {
          if ( (v34 & 2) != 0 )
          {
            if ( (CreateOptions & 0x200000) == 0 )
              goto LABEL_32;
            CreateOptions &= ~0x200000u;
            v82 = CreateOptions;
            v88 = v27;
            v34 = v29;
            v97 = v29;
          }
          else
          {
            v34 |= 2u;
            v97 = v34;
            v88 = v27;
            CreateOptions &= ~8u;
            v82 = CreateOptions;
            LODWORD(a8) = a8 & 0xFFFFEFFF;
          }
          v33 = v27;
        }
      }
      if ( v98 )
        break;
      v130 = 6;
      v98 = 1;
      v38 = BasepProcessNameGrafting(
              (int)FileHandle,
              (int)&v99,
              (int)&v100,
              (int)&BytesReturned,
              v109,
              (__int64)&v103,
              a8,
              a13);
      if ( v38 < 0 )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v31 = v38;
        goto LABEL_31;
      }
      if ( v99 )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v40 = EventW;
        if ( !EventW )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          goto LABEL_64;
        }
        v78 = CopyNameGraftNow(
                FileHandle,
                *(PCWSTR *)&DosFileName[1],
                lpFileName,
                AllocationSize,
                FileAttributes,
                ShareAccess,
                (__int64)&a8,
                EventW);
        CloseHandle(v40);
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v18 = v78 != 0;
        v79 = v18;
        goto LABEL_32;
      }
      if ( v100 )
        break;
      CreateOptions &= ~0x200000u;
      v82 = CreateOptions;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
    }
    v41 = 0;
    v91 = 0;
    if ( v33 < 0 )
    {
      v41 = 32;
      v91 = 32;
      if ( (a8 & 0x410) == 0x10 )
        v41 = 36;
      v91 = v41;
      if ( (a8 & 0x40) != 0 )
      {
        v41 |= 3u;
        v91 = v41;
      }
    }
    if ( (v33 & 0x1000000) != 0 && (a8 & 0x20) != 0 )
    {
      v41 |= 8u;
      v91 = v41;
    }
    SecurityInfo[1] = v41;
    if ( (a8 & 2) == 0 && (CreateOptions & 8) == 0 )
    {
      v42 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v42 < 0 )
      {
LABEL_79:
        v43 = v42;
        goto LABEL_80;
      }
      if ( (v117 & 0x10) != 0 && (v117 & 0x1000) == 0 )
      {
        BasepDisableLocalFileBuffering(FileHandle);
        BasepRemotePrefetchSource(FileHandle);
      }
    }
    v42 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    if ( v42 < 0 )
      goto LABEL_79;
    v42 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v145, 0x28u, FileBasicInformation);
    if ( v42 < 0 )
      goto LABEL_79;
    v90 = v147;
    v129[0] = *(_QWORD *)Length;
    v44 = 4096;
    v92 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v44);
      v32 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        v18 = v79;
        goto LABEL_227;
      }
      v44 = v92;
      LastStatusValue = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v92 - 2, FileStreamInformation);
      if ( LastStatusValue < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v44 = 2 * v92;
        v92 *= 2;
        goto LABEL_92;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v44 = v92;
LABEL_92:
        v32 = 0LL;
      }
      if ( LastStatusValue == -2147483643 || LastStatusValue == -1073741789 )
        continue;
      break;
    }
    if ( Information_low || (a8 & 0x4002) != 0 )
    {
      LOWORD(v137[0]) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(v137[0]) = 56;
      v137[1] = v145;
      *(_QWORD *)&v138 = v146;
      *((_QWORD *)&v138 + 1) = *(_QWORD *)Length;
      v139 = *(unsigned __int64 *)Length;
      HIDWORD(v137[0]) = 0;
      LODWORD(v140) = 0;
      if ( v32 )
      {
        v51 = 0LL;
        v127 = 0LL;
        v52 = v32;
        v96 = v32;
        v53 = 0;
        while ( 1 )
        {
          v54 = v53;
          v51 += *((_QWORD *)v52 + 1);
          v127 = v51;
          HIDWORD(v137[0]) = ++v53;
          if ( !*v52 )
            break;
          v52 = (unsigned int *)((char *)v52 + *v52);
          v96 = v52;
        }
        v129[0] = v51;
        *(_QWORD *)&v139 = v51;
        HIDWORD(v137[0]) = v54;
      }
    }
    v145 = 0LL;
    v147 = 0;
    if ( (a8 & 2) != 0 && ((__int64)v139 < 0x80000 || (v90 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(v137[0]) = 19139;
    }
    v47 = BytesReturned;
    v48 = lpFileName;
    v49 = BaseCopyStream(
            DosFileName[1],
            (int)&FileHandle,
            v88,
            (int)lpFileName,
            0LL,
            0,
            (__int64)Length,
            (__int64)&a8,
            (__int64)&hObject,
            (__int64)&v95,
            (__int64)&v108,
            (__int64)&v85,
            (__int64)v137,
            BytesReturned,
            v109[1],
            SecurityInfo[1],
            (__int64)SecurityInfo,
            a13,
            a14,
            a15);
    v18 = v49;
    v79 = v49;
    if ( !v47 )
      goto LABEL_119;
    if ( !v49 )
    {
      if ( GetLastError() != 80 || (a8 & 1) == 0 )
      {
        v50 = v90 & 1;
        if ( (v90 & 1) == 0 )
          BaseMarkFileForDelete(hObject);
        if ( hObject != (HANDLE)-1LL )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
        }
        if ( v50 )
        {
          SetFileAttributesW(v48, 0x80u);
          DeleteFileW(v48);
        }
        if ( FileHandle != (HANDLE)-1LL )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        CreateOptions = v82 & 0xFFDFFFFF;
        v82 &= ~0x200000u;
        BytesReturned = 0;
        v18 = v79;
        v29 = v101;
        v27 = DosFileName[0];
        continue;
      }
LABEL_119:
      if ( !v18 )
        goto LABEL_64;
    }
    break;
  }
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_177;
  v130 = 1;
  if ( !v32 )
    goto LABEL_177;
  v55 = 0;
  v114 = 0;
  v56 = 0;
  v86 = 0;
  v57 = 0;
  v87 = 0;
  v96 = v32;
  while ( 2 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v130 = 1;
      v58 = v32[1];
      if ( v58 > 2 && *((_WORD *)v32 + 13) != 58 )
        break;
      if ( !*v32 )
        goto LABEL_176;
      v32 = (unsigned int *)((char *)v32 + *v32);
      v96 = v32;
    }
    *(_DWORD *)&String2.Length = 786444;
    String2.Buffer = (PWCH)((char *)v32 + v58 + 12);
    if ( v58 > 0xC && !RtlEqualUnicodeString(&DataStreamTypeName, &String2, 1u) )
    {
LABEL_127:
      if ( !*v32 )
        goto LABEL_176;
      v32 = (unsigned int *)((char *)v32 + *v32);
      v96 = v32;
      continue;
    }
    break;
  }
  v114 = ++v55;
  if ( v18 == 2 && v85 )
  {
    if ( v55 >= (unsigned int)v140 )
      *(_QWORD *)(v85 + 8) += *((_QWORD *)&v139 + 1);
    else
      *(_QWORD *)(v85 + 8) += *((_QWORD *)v32 + 1);
  }
  if ( !v56 )
  {
    v56 = 1;
    v86 = 1;
    v59 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v150, 0x218u, FileFsAttributeInformation);
    if ( v59 >= 0 )
    {
      if ( (v150[0] & 0x40000) != 0 )
        v59 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v150, 0x218u, FileFsAttributeInformation);
      if ( v59 >= 0 && (v150[0] & 0x40000) != 0 )
      {
        v57 = 1;
        v87 = 1;
        goto LABEL_141;
      }
    }
    if ( v59 >= 0 )
      v59 = -1073741637;
    if ( (a8 & 0x13B87F0) != 0 )
    {
      if ( v85 )
      {
        *(_DWORD *)(v85 + 20) = 1;
        *(_DWORD *)(v85 + 24) = RtlNtStatusToDosError(v59);
        *(_QWORD *)(v85 + 64) = 0LL;
        *(_QWORD *)(v85 + 32) = FileHandle;
        *(_QWORD *)(v85 + 40) = hObject;
      }
      if ( !(unsigned int)BasepCopyFileCallback(8LL) )
      {
        v61 = NtCurrentTeb();
        if ( v61 )
          LastStatusValue = v61->LastStatusValue;
        else
          LastStatusValue = -1073741811;
        v18 = 0;
        v79 = 0;
        v32 = v96;
        goto LABEL_168;
      }
    }
LABEL_141:
    LastStatusValue = 0;
  }
  if ( v18 != 1 && (v18 != 2 || (_DWORD)v140 != v55) )
    goto LABEL_168;
  if ( v18 != 2 )
  {
    LODWORD(v140) = v55;
    *((_QWORD *)&v139 + 1) = 0LL;
  }
  *(_QWORD *)v105 = v32 + 6;
  LOWORD(v104) = *((_WORD *)v32 + 2);
  WORD1(v104) = v104;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileHandle;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v104;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v60 = 268435460;
  v82 = 268435460;
  if ( v107 )
    v60 = 268451844;
  v82 = v60;
  if ( BytesReturned )
  {
    v60 |= 0x200000u;
    v82 = v60;
  }
  LastStatusValue = NtCreateFile(
                      &Handle,
                      0x80100000,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      0LL,
                      0,
                      5u,
                      1u,
                      v60,
                      EaBuffer,
                      0x18u);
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
                        v60,
                        EaBuffer,
                        0x18u);
  if ( LastStatusValue < 0 )
    goto LABEL_169;
  v62 = (unsigned __int64)(unsigned __int16)v104 >> 1;
  v63 = *(_WORD *)(*(_QWORD *)v105 + 2 * v62);
  *(_WORD *)(*(_QWORD *)v105 + 2 * v62) = 0;
  v111 = 0LL;
  DosFileName[0] = a8 & 0xFFFEEFFE;
  v18 = BaseCopyStream(
          DosFileName[1],
          (int)&Handle,
          v88,
          v105[0],
          (__int64)hObject,
          v95,
          (__int64)(v32 + 2),
          (__int64)DosFileName,
          (__int64)&v111,
          0LL,
          (__int64)&v108,
          (__int64)&v85,
          (__int64)v137,
          BytesReturned,
          v109[1],
          SecurityInfo[1],
          (__int64)SecurityInfo,
          a13,
          a14,
          a15);
  v79 = v18;
  *(_WORD *)(*(_QWORD *)v105 + 2 * ((unsigned __int64)(unsigned __int16)v104 >> 1)) = v63;
  NtClose(Handle);
  v64 = v111;
  if ( v111 )
  {
    if ( v18 )
    {
      LastStatusValue = NtSetInformationFile(v111, &IoStatusBlock, &v145, 0x28u, FileBasicInformation);
      v64 = v111;
    }
    NtClose(v64);
  }
LABEL_168:
  if ( LastStatusValue < 0 )
  {
LABEL_169:
    v18 = 0;
    v79 = 0;
    BaseSetLastNTError(LastStatusValue);
  }
  if ( v18 )
    goto LABEL_127;
  if ( !v57 )
  {
    LastStatusValue = 0;
    v18 = 1;
    v79 = 1;
    goto LABEL_127;
  }
  if ( (!v85 || !*(_DWORD *)(v85 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(hObject);
LABEL_176:
  v48 = lpFileName;
  v47 = BytesReturned;
LABEL_177:
  if ( !v18 )
    goto LABEL_64;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_205;
  v65 = 0;
  lpFileName = 0LL;
  *(_QWORD *)&DosFileName[1] = 0LL;
  v66 = 56;
  if ( *(_QWORD *)Length < 0x38uLL )
    v66 = Length[0];
  if ( !v66 )
  {
LABEL_205:
    if ( v18 )
    {
      if ( v103 != -1 )
      {
        memset(&Overlapped, 0, sizeof(Overlapped));
        InBuffer = 0LL;
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( !DeviceIoControl(hObject, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &Overlapped) && GetLastError() == 997 )
            GetOverlappedResult(hObject, &Overlapped, &BytesReturned, 1);
          ResetEvent(&Overlapped.hEvent);
          *((_QWORD *)&InBuffer + 1) = *(_QWORD *)Length;
          if ( !DeviceIoControl(hObject, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &Overlapped)
            && GetLastError() == 997 )
          {
            GetOverlappedResult(hObject, &Overlapped, &BytesReturned, 1);
          }
          CloseHandle(Overlapped.hEvent);
        }
      }
      v130 = 4;
      if ( NtSetInformationFile(hObject, &IoStatusBlock, &v145, 0x28u, FileBasicInformation) == -1073741757 )
      {
        CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
        v71 = 128;
        v82 = 128;
        if ( v47 )
          v71 = 2097280;
        v82 = v71;
        FileW = CreateFileW(v48, 0x100u, 0, 0LL, 3u, v71 | (unsigned int)v113, 0LL);
        hObject = FileW;
        if ( FileW != (HANDLE)-1LL )
          NtSetInformationFile(FileW, &IoStatusBlock, &v145, 0x28u, FileBasicInformation);
      }
      memset_0(v148, 0, 0x74uLL);
      LastError = GetLastError();
      if ( GetFileInformationByHandleEx(hObject, FileRemoteProtocolInfo, v148, 0x74u) )
      {
        if ( v149 == 3014656 )
        {
          v74 = NtFsControlFile(hObject, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
          if ( v74 < 0 )
          {
            BaseMarkFileForDelete(hObject);
            v18 = 0;
            v79 = 0;
            BaseSetLastNTError(v74);
          }
        }
      }
      if ( v18 )
        RtlSetLastWin32Error(LastError);
    }
    goto LABEL_64;
  }
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v18 = 0;
  if ( EventA )
  {
    v130 = 4;
    if ( (_DWORD)v95 )
    {
      v79 = 0;
      v68 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &InBuffer, 0x18u, FileFsSizeInformation);
      if ( v68 < 0
        || (v65 = v142,
            v68 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, &InBuffer, 0x18u, FileFsSizeInformation),
            v68 < 0) )
      {
        CloseHandle(EventA);
        v31 = v68;
LABEL_31:
        BaseSetLastNTError(v31);
LABEL_32:
        v32 = (unsigned int *)P;
        goto LABEL_227;
      }
      if ( v142 > v65 )
        v65 = v142;
      v69 = NtCopyFileChunk(
              FileHandle,
              hObject,
              0LL,
              &IoStatusBlock,
              v65,
              (PLARGE_INTEGER)&lpFileName,
              (PLARGE_INTEGER)&DosFileName[1],
              0LL,
              0LL,
              0);
    }
    else
    {
      v69 = NtCopyFileChunk(
              FileHandle,
              hObject,
              0LL,
              &IoStatusBlock,
              v66,
              (PLARGE_INTEGER)&lpFileName,
              (PLARGE_INTEGER)&DosFileName[1],
              0LL,
              0LL,
              0);
    }
    v70 = v69;
    if ( v69 == 259 )
      v70 = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( v70 < 0 )
    {
      BaseMarkFileForDelete(hObject);
      v79 = 0;
      BaseSetLastNTError(v70);
    }
    else
    {
      if ( LODWORD(IoStatusBlock.Information) < 0x38 || LODWORD(IoStatusBlock.Information) < v65 )
      {
        Information_low = (_QWORD *)LODWORD(IoStatusBlock.Information);
        if ( NtSetInformationFile(hObject, &IoStatusBlock, &Information_low, 8u, FileEndOfFileInformation) < 0 )
          BaseMarkFileForDelete(hObject);
      }
      v18 = 1;
      v79 = 1;
    }
    CloseHandle(EventA);
    goto LABEL_205;
  }
  v79 = 0;
  v43 = LastStatusValue;
LABEL_80:
  BaseSetLastNTError(v43);
LABEL_64:
  v32 = (unsigned int *)P;
LABEL_227:
  if ( !v18 && v85 && GetLastError() != 1235 && GetLastError() != 3050 )
  {
    *(_DWORD *)(v85 + 92) = GetLastError();
    BasepCopyFileCallback(6LL);
  }
  *v123 = FileHandle;
  *v124 = hObject;
  RtlSetCurrentTransaction(0LL);
  if ( v32 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v18 = v79;
  }
  if ( NtFileName.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
    return v79;
  }
  return v18;
}
