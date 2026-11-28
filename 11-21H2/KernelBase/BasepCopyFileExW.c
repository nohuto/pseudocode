/*
 * XREFs of BasepCopyFileExW @ 0x180063440
 * Callers:
 *     CopyFileExW @ 0x1800632F0 (CopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800753C0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x1800AF1B0 (CopyFile2.c)
 *     PrivCopyFileExW @ 0x1800B22E0 (PrivCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x18001E460 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     WriteFile @ 0x180043730 (WriteFile.c)
 *     GetOverlappedResult @ 0x1800438C0 (GetOverlappedResult.c)
 *     ReadFile @ 0x1800439E0 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 *     ResetEvent @ 0x180062FE0 (ResetEvent.c)
 *     BasepGetSecurityToPrefetchSource @ 0x180066880 (BasepGetSecurityToPrefetchSource.c)
 *     BasepCopyCheckNoBuffering @ 0x1800668C0 (BasepCopyCheckNoBuffering.c)
 *     BasepCloudFileCopy @ 0x180066978 (BasepCloudFileCopy.c)
 *     BasepProcessNameGrafting @ 0x180066DF0 (BasepProcessNameGrafting.c)
 *     GetFileInformationByHandleEx @ 0x180066EC0 (GetFileInformationByHandleEx.c)
 *     SetFileAttributesW @ 0x1800746B0 (SetFileAttributesW.c)
 *     SetFilePointer @ 0x180086F40 (SetFilePointer.c)
 *     DeleteFileW @ 0x18008B9B0 (DeleteFileW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     FeatureServicing_40851744_EnableKey @ 0x1800BB018 (FeatureServicing_40851744_EnableKey.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800F7AC0 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x1800F8E70 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800F9DB0 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1800FA4A4 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        LARGE_INTEGER a3,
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
        unsigned int a15)
{
  HANDLE v16; // r13
  unsigned int v17; // esi
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  __int64 result; // rax
  int *v23; // rax
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // r13d
  DWORD v27; // ebx
  int v28; // r15d
  DWORD v29; // r14d
  DWORD v30; // r12d
  int v31; // r15d
  NTSTATUS v32; // ecx
  unsigned int *v33; // r14
  HANDLE v34; // rax
  void *v35; // r14
  NTSTATUS v36; // ebx
  char v37; // dl
  NTSTATUS v38; // eax
  unsigned int v39; // ebx
  unsigned int *v40; // rax
  NTSTATUS v41; // eax
  int v42; // ebx
  const WCHAR *v43; // r15
  unsigned int v44; // eax
  int v45; // ebx
  int v46; // r8d
  __int64 v47; // rdx
  unsigned int *v48; // rcx
  unsigned int v49; // r12d
  char v50; // bl
  char v51; // r13
  unsigned int *v52; // r15
  int v53; // r14d
  _QWORD *v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  bool v57; // sf
  ULONG CreateOptions; // ebx
  unsigned __int64 v59; // rcx
  __int16 v60; // bx
  HANDLE v61; // rcx
  DWORD v62; // r14d
  DWORD v63; // r15d
  DWORD v64; // ebx
  DWORD v65; // r12d
  HANDLE v66; // rdx
  struct _TEB *v67; // rax
  BOOL v68; // eax
  BOOL OverlappedResult; // esi
  DWORD v70; // r8d
  __int128 *p_Buffer; // rdx
  int v72; // ecx
  HANDLE v73; // rax
  ULONG v74; // r14d
  int v75; // ebx
  int v76; // edx
  int v77; // ecx
  int v78; // r8d
  int v79; // r9d
  int *v80; // rax
  unsigned int v81; // edx
  int v82; // eax
  int v83; // r12d
  ULONG v84; // ebx
  int v85; // r15d
  NTSTATUS v86; // eax
  ULONG v87; // ecx
  NTSTATUS v88; // ecx
  unsigned int *v89; // r15
  unsigned int v90; // r14d
  ULONG v91; // r13d
  int v92; // eax
  int v93; // r15d
  __int64 v94; // rax
  ULONG v95; // ecx
  int v96; // r15d
  HANDLE EventW; // rax
  void *v98; // r14
  char v99; // dl
  unsigned int v100; // ebx
  unsigned int *Heap; // rax
  int LastStatusValue; // r14d
  int v103; // r13d
  const WCHAR *v104; // r12
  unsigned int v105; // eax
  int v106; // ebx
  int v107; // r8d
  __int64 v108; // rdx
  unsigned int *v109; // rcx
  unsigned int v110; // r12d
  char v111; // bl
  char v112; // r13
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // eax
  bool v116; // sf
  ULONG v117; // ebx
  unsigned __int64 v118; // rcx
  __int16 v119; // bx
  HANDLE v120; // rcx
  ULONG v121; // r15d
  ULONG v122; // ebx
  HANDLE EventA; // r12
  __int64 v124; // rdx
  struct _TEB *v125; // rax
  NTSTATUS v126; // ebx
  NTSTATUS v127; // eax
  int v128; // ebx
  int v129; // ecx
  HANDLE FileW; // rax
  DWORD LastError; // r14d
  int v132; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-698h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-698h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-690h]
  int dwFlagsAndAttributesa; // [rsp+28h] [rbp-690h]
  int hTemplateFile; // [rsp+30h] [rbp-688h]
  int hTemplateFilea; // [rsp+30h] [rbp-688h]
  int v139; // [rsp+A0h] [rbp-618h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-610h] BYREF
  NTSTATUS v141; // [rsp+B0h] [rbp-608h]
  unsigned int v142; // [rsp+B4h] [rbp-604h]
  HANDLE DestinationHandle; // [rsp+B8h] [rbp-600h] BYREF
  int v144; // [rsp+C0h] [rbp-5F8h] BYREF
  unsigned int v145; // [rsp+C4h] [rbp-5F4h]
  HANDLE hObject; // [rsp+C8h] [rbp-5F0h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+D0h] [rbp-5E8h] BYREF
  _BYTE v148[12]; // [rsp+D4h] [rbp-5E4h]
  char v149; // [rsp+E0h] [rbp-5D8h]
  char v150; // [rsp+E1h] [rbp-5D7h]
  _DWORD v151[3]; // [rsp+E4h] [rbp-5D4h] BYREF
  __int64 v152; // [rsp+F0h] [rbp-5C8h] BYREF
  int v153; // [rsp+F8h] [rbp-5C0h] BYREF
  DWORD v154; // [rsp+FCh] [rbp-5BCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-5B8h] BYREF
  DWORD BytesReturned; // [rsp+110h] [rbp-5A8h] BYREF
  char v157; // [rsp+114h] [rbp-5A4h]
  char v158; // [rsp+115h] [rbp-5A3h]
  int v159; // [rsp+118h] [rbp-5A0h]
  int v160; // [rsp+11Ch] [rbp-59Ch]
  DWORD v161; // [rsp+120h] [rbp-598h] BYREF
  LPCWSTR lpFileName; // [rsp+128h] [rbp-590h] BYREF
  __int64 v163; // [rsp+130h] [rbp-588h] BYREF
  SECURITY_INFORMATION SecurityInfo[2]; // [rsp+138h] [rbp-580h] BYREF
  unsigned int v165; // [rsp+140h] [rbp-578h] BYREF
  int v166; // [rsp+144h] [rbp-574h]
  int v167; // [rsp+148h] [rbp-570h]
  int v168; // [rsp+14Ch] [rbp-56Ch]
  LARGE_INTEGER DestOffset; // [rsp+150h] [rbp-568h] BYREF
  unsigned __int16 v170; // [rsp+158h] [rbp-560h] BYREF
  unsigned __int16 v171; // [rsp+15Ah] [rbp-55Eh]
  int v172[2]; // [rsp+160h] [rbp-558h]
  int v173; // [rsp+168h] [rbp-550h] BYREF
  void *lpBuffer; // [rsp+170h] [rbp-548h]
  HANDLE Handle; // [rsp+178h] [rbp-540h] BYREF
  HANDLE v176; // [rsp+180h] [rbp-538h] BYREF
  int v177; // [rsp+188h] [rbp-530h] BYREF
  LPCWSTR v178; // [rsp+190h] [rbp-528h]
  HANDLE FsInformation; // [rsp+198h] [rbp-520h] BYREF
  int v180; // [rsp+1A0h] [rbp-518h]
  int v181; // [rsp+1A4h] [rbp-514h]
  ULONG v182; // [rsp+1A8h] [rbp-510h]
  DWORD v183; // [rsp+1ACh] [rbp-50Ch]
  int v184; // [rsp+1B0h] [rbp-508h]
  DWORD v185; // [rsp+1B4h] [rbp-504h]
  unsigned int *j; // [rsp+1B8h] [rbp-500h]
  unsigned int *i; // [rsp+1C0h] [rbp-4F8h]
  int v188; // [rsp+1C8h] [rbp-4F0h]
  __int64 Information_low; // [rsp+1D0h] [rbp-4E8h] BYREF
  DWORD v190; // [rsp+1D8h] [rbp-4E0h]
  __int64 v191; // [rsp+1E0h] [rbp-4D8h] BYREF
  struct _OVERLAPPED hEvent; // [rsp+1E8h] [rbp-4D0h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+208h] [rbp-4B0h] BYREF
  unsigned int v194; // [rsp+228h] [rbp-490h]
  unsigned int v195; // [rsp+22Ch] [rbp-48Ch]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+230h] [rbp-488h] BYREF
  HANDLE *v197; // [rsp+260h] [rbp-458h]
  __int64 v198; // [rsp+268h] [rbp-450h]
  __int64 v199; // [rsp+270h] [rbp-448h]
  HANDLE *v200; // [rsp+278h] [rbp-440h]
  __int64 v201; // [rsp+280h] [rbp-438h]
  __int64 v202; // [rsp+288h] [rbp-430h]
  _QWORD v203[6]; // [rsp+290h] [rbp-428h] BYREF
  int v204; // [rsp+2C0h] [rbp-3F8h]
  int *v205; // [rsp+300h] [rbp-3B8h]
  __int64 v206; // [rsp+308h] [rbp-3B0h]
  __int64 v207; // [rsp+310h] [rbp-3A8h]
  __int64 v208; // [rsp+318h] [rbp-3A0h]
  __int64 v209; // [rsp+320h] [rbp-398h]
  __int64 v210; // [rsp+328h] [rbp-390h]
  __int128 Buffer; // [rsp+330h] [rbp-388h] BYREF
  __int128 v212; // [rsp+340h] [rbp-378h]
  __int128 v213; // [rsp+350h] [rbp-368h]
  __int64 v214; // [rsp+360h] [rbp-358h]
  __int128 FileInformation; // [rsp+368h] [rbp-350h] BYREF
  ULONG v216; // [rsp+37Ch] [rbp-33Ch]
  _UNICODE_STRING InBuffer; // [rsp+380h] [rbp-338h] BYREF
  char v218[8]; // [rsp+390h] [rbp-328h] BYREF
  ULONG Length[2]; // [rsp+398h] [rbp-320h] BYREF
  _DWORD Size[5]; // [rsp+3A4h] [rbp-314h] BYREF
  __int64 v221; // [rsp+3B8h] [rbp-300h]
  int v222; // [rsp+3C8h] [rbp-2F0h]
  _BYTE v223[4]; // [rsp+3D0h] [rbp-2E8h] BYREF
  int v224; // [rsp+3D4h] [rbp-2E4h]
  _DWORD v225[136]; // [rsp+450h] [rbp-268h] BYREF

  DestOffset = a3;
  v178 = a2;
  lpFileName = a1;
  v200 = a10;
  v198 = (__int64)a10;
  v197 = a11;
  v199 = (__int64)a11;
  v16 = TransactionHandle;
  if ( EnableFeatureServicing_40851744 == 1
    || EnableFeatureServicing_40851744 && (unsigned __int8)FeatureServicing_40851744_EnableKey() )
  {
    FileHandle = (HANDLE)-1LL;
    DestinationHandle = (HANDLE)-1LL;
    NumberOfBytesTransferred = 0;
    v17 = 0;
    v145 = 0;
    v161 = 0;
    v165 = 0;
    v144 = 0;
    *(_QWORD *)&v148[4] = 0LL;
    InBuffer = 0LL;
    v177 = 0;
    memset_0(v203, 0, 0xA0uLL);
    v152 = 0LL;
    Buffer = 0LL;
    v212 = 0LL;
    v213 = 0LL;
    v214 = 0LL;
    SecurityInfo[1] = 0;
    LODWORD(v163) = -1;
    v176 = 0LL;
    v151[0] = 1;
    Overlapped.OffsetHigh = 0;
    if ( (a8 & 0xE11B0770) != 0
      || (a9 & 0xFEC4780F) != 0
      || a13
      || a15 - 1 <= 0x1FE
      || a14 && (unsigned int)(a14 - 4096) > 0x3FFFF000
      || (a8 & 0x4002) == 0x4002 )
    {
      goto LABEL_457;
    }
    LODWORD(a8) = a9 | a8;
    if ( RtlGetCurrentTransaction() )
      goto LABEL_12;
    result = BasepCloudFileCopy(v77, v76, v78, v79);
    if ( !(_DWORD)result )
      return result;
    Overlapped.InternalHigh = 0LL;
    Overlapped.Offset = 0;
    Overlapped.Internal = 1LL;
    if ( DestOffset.QuadPart || a5 || a6 )
    {
      v80 = &v177;
      if ( a5 )
        v80 = a5;
      v205 = v80;
      v206 = a4;
      v207 = a6;
      v208 = a7;
      if ( DestOffset.QuadPart )
      {
        v209 = *(_QWORD *)DestOffset.QuadPart;
        v210 = *(_QWORD *)(DestOffset.QuadPart + 8);
      }
      v152 = (__int64)v203;
    }
    RtlSetCurrentTransaction(v16);
    v204 = 1;
    v81 = a8;
    if ( (a8 & 0x1000) == 0 )
    {
      v82 = BasepCopyCheckNoBuffering();
      v81 = a8;
      if ( v82 )
      {
        v81 = a8 | 0x1000;
        LODWORD(a8) = a8 | 0x1000;
      }
    }
    if ( (v81 & 2) != 0 )
    {
      v81 &= 0xFFFEEFFF;
      LODWORD(a8) = v81;
    }
    v173 = v81 & 0x180;
    LODWORD(hObject) = v173 != 0 ? 0x4000 : 0;
    v83 = ((v81 & 0xFC | 0xFFFFFFF8) << 28) | ((v81 & 0x2020) != 0 ? 0x1000000 : 0);
    LODWORD(Information_low) = v83;
    v84 = (v173 == 0 ? 0x40 : 0) | (v81 >> 9) & 8 | (unsigned int)hObject | 0x10200004;
    *(_DWORD *)v148 = v84;
    v181 = 0;
    v180 = 5;
    v85 = 5;
    if ( (v81 & 0x20000) != 0 )
      v85 = 7;
    v151[0] = v85;
    v180 = v85;
    v86 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &InBuffer, 0LL, 0LL);
    if ( v86 < 0 )
    {
      if ( v86 != -1073741801 && v86 != -1073741670 )
      {
        v87 = 3;
        goto LABEL_445;
      }
      goto LABEL_260;
    }
LABEL_263:
    v90 = v83;
    v160 = v83;
    v91 = v85;
    v182 = v85;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &InBuffer;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v92 = NtCreateFile(
                &FileHandle,
                v90 | 0x100080,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                v91,
                1u,
                v84,
                &Overlapped,
                0x18u);
        v93 = v92;
        if ( v92 < 0 )
          break;
        if ( v181 )
          goto LABEL_297;
        v204 = 6;
        v181 = 1;
        v96 = BasepProcessNameGrafting((int)FileHandle, (int)&v161, (int)&v165, (int)&v144, &v176, (__int64)&v163, a8);
        if ( v96 < 0 )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v88 = v96;
          goto LABEL_261;
        }
        if ( v161 )
        {
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          v98 = EventW;
          if ( EventW )
          {
            v139 = CopyNameGraftNow(
                     FileHandle,
                     lpFileName,
                     v178,
                     dwCreationDispositiona,
                     dwFlagsAndAttributesa,
                     hTemplateFilea,
                     (__int64)&a8,
                     EventW);
            CloseHandle(v98);
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v17 = v139 != 0;
            v145 = v17;
          }
          else
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
          }
          goto LABEL_262;
        }
        if ( v165 )
        {
LABEL_297:
          SecurityInfo[0] = BasepGetSecurityToPrefetchSource(v90, (unsigned int)a8);
          if ( (v99 & 2) != 0 || (v84 & 8) != 0 )
            goto LABEL_303;
          v86 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &v191, 8u, FileFsDeviceInformation);
          if ( v86 < 0 )
            goto LABEL_260;
          if ( (v191 & 0x1000000000LL) != 0 && (v191 & 0x100000000000LL) == 0 )
          {
            BasepDisableLocalFileBuffering(FileHandle);
            BasepRemotePrefetchSource(FileHandle);
          }
LABEL_303:
          v86 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v218, 0x18u, FileStandardInformation);
          if ( v86 < 0
            || (v86 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &Size[1], 0x28u, FileBasicInformation), v86 < 0) )
          {
LABEL_260:
            v88 = v86;
            goto LABEL_261;
          }
          v151[0] = v222;
          v203[0] = *(_QWORD *)Length;
          v100 = 4096;
          v167 = 4096;
          while ( 2 )
          {
            Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v100);
            v89 = Heap;
            *(_QWORD *)&v148[4] = Heap;
            if ( !Heap )
            {
              BaseSetLastNTError(-1073741801);
              v17 = v145;
              goto LABEL_447;
            }
            v100 = v167;
            LastStatusValue = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v167 - 2, FileStreamInformation);
            if ( LastStatusValue < 0 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v148[4]);
              *(_QWORD *)&v148[4] = 0LL;
              v100 = 2 * v167;
              v167 *= 2;
              goto LABEL_311;
            }
            if ( !IoStatusBlock.Information )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v148[4]);
              *(_QWORD *)&v148[4] = 0LL;
              v100 = v167;
LABEL_311:
              v89 = 0LL;
            }
            if ( LastStatusValue != -2147483643 && LastStatusValue != -1073741789 )
            {
              if ( DestOffset.QuadPart || (a8 & 0x4002) != 0 )
              {
                LOWORD(Buffer) = (a8 & 2) != 0 ? 31387 : 19139;
                WORD1(Buffer) = 56;
                *((_QWORD *)&Buffer + 1) = *(_QWORD *)&Size[1];
                *(_QWORD *)&v212 = v221;
                *((_QWORD *)&v212 + 1) = *(_QWORD *)Length;
                v213 = *(unsigned __int64 *)Length;
                v107 = 0;
                DWORD1(Buffer) = 0;
                LODWORD(v214) = 0;
                if ( v89 )
                {
                  v108 = 0LL;
                  v202 = 0LL;
                  v109 = v89;
                  for ( i = v89; ; i = v109 )
                  {
                    v108 += *((_QWORD *)v109 + 1);
                    v202 = v108;
                    DWORD1(Buffer) = ++v107;
                    if ( !*v109 )
                      break;
                    v109 = (unsigned int *)((char *)v109 + *v109);
                  }
                  v203[0] = v108;
                  *(_QWORD *)&v213 = v108;
                  DWORD1(Buffer) = v107 - 1;
                }
              }
              *(_OWORD *)&Size[1] = 0LL;
              v222 = 0;
              if ( (a8 & 2) != 0 && ((__int64)v213 < 0x80000 || (v151[0] & 0x10) != 0) )
              {
                LODWORD(a8) = a8 & 0xFFFFFFFD;
                LOWORD(Buffer) = 19139;
              }
              v103 = v144;
              v104 = v178;
              v105 = BaseCopyStream(
                       (wchar_t *)lpFileName,
                       &FileHandle,
                       v160,
                       v178,
                       0LL,
                       0,
                       (unsigned __int64 *)Length,
                       (unsigned int *)&a8,
                       &DestinationHandle,
                       &NumberOfBytesTransferred,
                       &v153,
                       &v152,
                       &Buffer,
                       v144,
                       SHIDWORD(v176),
                       SecurityInfo[0],
                       (int *)&SecurityInfo[1],
                       a13,
                       a14,
                       a15);
              v17 = v105;
              v145 = v105;
              if ( !v103 )
                goto LABEL_338;
              if ( !v105 )
              {
                if ( GetLastError() != 80 || (a8 & 1) == 0 )
                {
                  v106 = v151[0] & 1;
                  if ( (v151[0] & 1) == 0 )
                    BaseMarkFileForDelete(DestinationHandle);
                  if ( DestinationHandle != (HANDLE)-1LL )
                  {
                    CloseHandle(DestinationHandle);
                    DestinationHandle = (HANDLE)-1LL;
                  }
                  if ( v106 )
                  {
                    SetFileAttributesW(v104, 0x80u);
                    DeleteFileW(v104);
                  }
                  if ( FileHandle != (HANDLE)-1LL )
                  {
                    CloseHandle(FileHandle);
                    FileHandle = (HANDLE)-1LL;
                  }
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v148[4]);
                  *(_DWORD *)&v148[8] = 0;
                  v84 = *(_DWORD *)v148 & 0xFFDFFFFF;
                  *(_QWORD *)v148 = *(_DWORD *)v148 & 0xFFDFFFFF;
                  v144 = 0;
                  v17 = v145;
                  v85 = v180;
                  v151[0] = v180;
                  v83 = Information_low;
                  goto LABEL_263;
                }
LABEL_338:
                if ( !v17 )
                  goto LABEL_262;
              }
              if ( (a8 & 0x8000) != 0 )
                goto LABEL_383;
              v204 = 1;
              if ( !v89 )
                goto LABEL_383;
              v110 = 0;
              v194 = 0;
              v111 = 0;
              v149 = 0;
              v112 = 0;
              v158 = 0;
              i = v89;
              while ( 2 )
              {
                while ( 1 )
                {
                  LastStatusValue = 0;
                  v204 = 1;
                  if ( v89[1] > 2 && *((_WORD *)v89 + 13) != 58 )
                    break;
                  if ( !*v89 )
                    goto LABEL_382;
                  v89 = (unsigned int *)((char *)v89 + *v89);
                  i = v89;
                }
                v194 = ++v110;
                if ( v17 == 2 )
                {
                  v113 = v152;
                  if ( v152 )
                  {
                    if ( v110 >= (unsigned int)v214 )
                    {
                      v113 = v152;
                      v114 = *((_QWORD *)&v213 + 1);
                    }
                    else
                    {
                      v114 = *((_QWORD *)v89 + 1);
                    }
                    *(_QWORD *)(v113 + 8) += v114;
                  }
                }
                if ( !v111 )
                {
                  v149 = 1;
                  v115 = NtQueryVolumeInformationFile(
                           DestinationHandle,
                           &IoStatusBlock,
                           v225,
                           0x218u,
                           FileFsAttributeInformation);
                  v116 = v115 < 0;
                  if ( v115 >= 0 )
                  {
                    if ( (v225[0] & 0x40000) != 0 )
                      v115 = NtQueryVolumeInformationFile(
                               FileHandle,
                               &IoStatusBlock,
                               v225,
                               0x218u,
                               FileFsAttributeInformation);
                    v116 = v115 < 0;
                    if ( v115 >= 0 )
                    {
                      if ( (v225[0] & 0x40000) != 0 )
                      {
                        v112 = 1;
                        v158 = 1;
                        goto LABEL_357;
                      }
                      v116 = v115 < 0;
                    }
                  }
                  if ( !v116 )
                    v115 = -1073741637;
                  if ( (a8 & 0x13B87F0) != 0 )
                  {
                    v124 = v152;
                    if ( v152 )
                    {
                      *(_DWORD *)(v152 + 20) = 1;
                      *(_DWORD *)(v152 + 24) = RtlNtStatusToDosError(v115);
                      *(_QWORD *)(v152 + 64) = 0LL;
                      *(_QWORD *)(v152 + 32) = FileHandle;
                      *(_QWORD *)(v152 + 40) = DestinationHandle;
                      v124 = v152;
                    }
                    if ( !(unsigned int)BasepCopyFileCallback(8u, v124) )
                    {
                      v125 = NtCurrentTeb();
                      if ( v125 )
                        LastStatusValue = v125->LastStatusValue;
                      else
                        LastStatusValue = -1073741811;
                      v17 = 0;
                      v145 = 0;
                      v89 = i;
                      goto LABEL_374;
                    }
                  }
LABEL_357:
                  LastStatusValue = 0;
                }
                if ( v17 != 1 && (v17 != 2 || (_DWORD)v214 != v110) )
                  goto LABEL_374;
                if ( v17 != 2 )
                {
                  LODWORD(v214) = v110;
                  *((_QWORD *)&v213 + 1) = 0LL;
                }
                *(_QWORD *)v172 = v89 + 6;
                v170 = *((_WORD *)v89 + 2);
                v171 = v170;
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = FileHandle;
                ObjectAttributes.Attributes = 0;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)&v170;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                v117 = 268435460;
                *(_DWORD *)v148 = 268435460;
                if ( v173 )
                  v117 = 268451844;
                *(_DWORD *)v148 = v117;
                if ( v144 )
                {
                  v117 |= 0x200000u;
                  *(_DWORD *)v148 = v117;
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
                                    v117,
                                    &Overlapped,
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
                                      v117,
                                      &Overlapped,
                                      0x18u);
                if ( LastStatusValue < 0 )
                  goto LABEL_375;
                v118 = (unsigned __int64)v170 >> 1;
                v119 = *(_WORD *)(*(_QWORD *)v172 + 2 * v118);
                *(_WORD *)(*(_QWORD *)v172 + 2 * v118) = 0;
                FsInformation = 0LL;
                HIDWORD(v163) = a8 & 0xFFFEEFFE;
                v17 = BaseCopyStream(
                        (wchar_t *)lpFileName,
                        &Handle,
                        v160,
                        *(const WCHAR **)v172,
                        DestinationHandle,
                        NumberOfBytesTransferred,
                        (unsigned __int64 *)v89 + 1,
                        (unsigned int *)&v163 + 1,
                        &FsInformation,
                        0LL,
                        &v153,
                        &v152,
                        &Buffer,
                        v144,
                        SHIDWORD(v176),
                        SecurityInfo[0],
                        (int *)&SecurityInfo[1],
                        a13,
                        a14,
                        a15);
                v145 = v17;
                *(_WORD *)(*(_QWORD *)v172 + 2 * ((unsigned __int64)v170 >> 1)) = v119;
                NtClose(Handle);
                v120 = FsInformation;
                if ( FsInformation )
                {
                  if ( v17 )
                  {
                    LastStatusValue = NtSetInformationFile(
                                        FsInformation,
                                        &IoStatusBlock,
                                        &Size[1],
                                        0x28u,
                                        FileBasicInformation);
                    v120 = FsInformation;
                  }
                  NtClose(v120);
                }
LABEL_374:
                if ( LastStatusValue < 0 )
                {
LABEL_375:
                  v17 = 0;
                  v145 = 0;
                  BaseSetLastNTError(LastStatusValue);
                }
                if ( !v17 )
                {
                  if ( v112 )
                  {
                    if ( (!v152 || !*(_DWORD *)(v152 + 104)) && (a8 & 2) == 0 )
                      BaseMarkFileForDelete(DestinationHandle);
LABEL_382:
                    v103 = v144;
LABEL_383:
                    if ( v17 )
                    {
                      if ( (a8 & 0x4002) == 0 )
                        goto LABEL_424;
                      v121 = 0;
                      lpFileName = 0LL;
                      DestOffset.QuadPart = 0LL;
                      v122 = 56;
                      if ( *(_QWORD *)Length < 0x38uLL )
                        v122 = Length[0];
                      if ( !v122 )
                        goto LABEL_424;
                      EventA = CreateEventA(0LL, 1, 0, 0LL);
                      if ( !EventA )
                      {
                        v17 = 0;
                        v145 = 0;
                        v88 = LastStatusValue;
                        goto LABEL_261;
                      }
                      v204 = 4;
                      if ( !NumberOfBytesTransferred )
                      {
                        v127 = NtCopyFileChunk(
                                 FileHandle,
                                 DestinationHandle,
                                 0LL,
                                 &IoStatusBlock,
                                 v122,
                                 (PLARGE_INTEGER)&lpFileName,
                                 &DestOffset,
                                 0LL,
                                 0LL,
                                 0);
                        goto LABEL_414;
                      }
                      v17 = 0;
                      v145 = 0;
                      v126 = NtQueryVolumeInformationFile(
                               FileHandle,
                               &IoStatusBlock,
                               &FileInformation,
                               0x18u,
                               FileFsSizeInformation);
                      if ( v126 < 0
                        || (v121 = v216,
                            v126 = NtQueryVolumeInformationFile(
                                     DestinationHandle,
                                     &IoStatusBlock,
                                     &FileInformation,
                                     0x18u,
                                     FileFsSizeInformation),
                            v126 < 0) )
                      {
                        CloseHandle(EventA);
                        v88 = v126;
LABEL_261:
                        BaseSetLastNTError(v88);
                      }
                      else
                      {
                        if ( v216 > v121 )
                          v121 = v216;
                        v127 = NtCopyFileChunk(
                                 FileHandle,
                                 DestinationHandle,
                                 0LL,
                                 &IoStatusBlock,
                                 v121,
                                 (PLARGE_INTEGER)&lpFileName,
                                 &DestOffset,
                                 0LL,
                                 0LL,
                                 0);
LABEL_414:
                        v128 = v127;
                        if ( v127 == 259 )
                          v128 = NtWaitForSingleObject(EventA, 0, 0LL);
                        if ( v128 < 0 )
                        {
                          BaseMarkFileForDelete(DestinationHandle);
                          v17 = 0;
                          v145 = 0;
                          BaseSetLastNTError(v128);
                        }
                        else
                        {
                          if ( LODWORD(IoStatusBlock.Information) < 0x38 || LODWORD(IoStatusBlock.Information) < v121 )
                          {
                            Information_low = LODWORD(IoStatusBlock.Information);
                            if ( NtSetInformationFile(
                                   DestinationHandle,
                                   &IoStatusBlock,
                                   &Information_low,
                                   8u,
                                   FileEndOfFileInformation) < 0 )
                            {
                              BaseMarkFileForDelete(DestinationHandle);
                              v145 = 0;
                            }
                          }
                          v17 = 1;
                          v145 = 1;
                        }
                        CloseHandle(EventA);
LABEL_424:
                        if ( v17 )
                        {
                          if ( (_DWORD)v163 != -1 )
                          {
                            memset(&hEvent, 0, sizeof(hEvent));
                            FileInformation = 0LL;
                            hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
                            if ( hEvent.hEvent )
                            {
                              if ( !DeviceIoControl(
                                      DestinationHandle,
                                      0x900C4u,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      &BytesReturned,
                                      &hEvent)
                                && GetLastError() == 997 )
                              {
                                GetOverlappedResult(DestinationHandle, &hEvent, &BytesReturned, 1);
                              }
                              ResetEvent(&hEvent.hEvent);
                              *((_QWORD *)&FileInformation + 1) = *(_QWORD *)Length;
                              if ( !DeviceIoControl(
                                      DestinationHandle,
                                      0x980C8u,
                                      &FileInformation,
                                      0x10u,
                                      0LL,
                                      0,
                                      &BytesReturned,
                                      &hEvent)
                                && GetLastError() == 997 )
                              {
                                GetOverlappedResult(DestinationHandle, &hEvent, &BytesReturned, 1);
                              }
                              CloseHandle(hEvent.hEvent);
                            }
                          }
                          v204 = 4;
                          if ( NtSetInformationFile(
                                 DestinationHandle,
                                 &IoStatusBlock,
                                 &Size[1],
                                 0x28u,
                                 FileBasicInformation) == -1073741757 )
                          {
                            CloseHandle(DestinationHandle);
                            DestinationHandle = (HANDLE)-1LL;
                            v129 = 128;
                            *(_DWORD *)v148 = 128;
                            if ( v103 )
                              v129 = 2097280;
                            *(_DWORD *)v148 = v129;
                            FileW = CreateFileW(v178, 0x100u, 0, 0LL, 3u, (unsigned int)hObject | v129, 0LL);
                            DestinationHandle = FileW;
                            if ( FileW != (HANDLE)-1LL )
                              NtSetInformationFile(FileW, &IoStatusBlock, &Size[1], 0x28u, FileBasicInformation);
                          }
                          memset_0(v223, 0, 0x74uLL);
                          LastError = GetLastError();
                          if ( GetFileInformationByHandleEx(DestinationHandle, FileRemoteProtocolInfo, v223, 0x74u) )
                          {
                            if ( v224 == 3014656 )
                            {
                              v132 = NtFsControlFile(
                                       DestinationHandle,
                                       0LL,
                                       0LL,
                                       0LL,
                                       &IoStatusBlock,
                                       0x400007Fu,
                                       0LL,
                                       0,
                                       0LL,
                                       0);
                              if ( v132 < 0 )
                              {
                                BaseMarkFileForDelete(DestinationHandle);
                                v17 = 0;
                                v145 = 0;
                                BaseSetLastNTError(v132);
                              }
                            }
                          }
                          if ( v17 )
                          {
                            v87 = LastError;
LABEL_445:
                            RtlSetLastWin32Error(v87);
                          }
                        }
                      }
                    }
LABEL_262:
                    v89 = *(unsigned int **)&v148[4];
LABEL_447:
                    if ( !v17 && v152 && GetLastError() != 1235 && GetLastError() != 3050 )
                    {
                      *(_DWORD *)(v152 + 92) = GetLastError();
                      BasepCopyFileCallback(6u, v152);
                    }
                    *v200 = FileHandle;
                    *v197 = DestinationHandle;
                    RtlSetCurrentTransaction(0LL);
                    if ( v89 )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v148[4]);
                      v17 = v145;
                    }
                    if ( InBuffer.Buffer )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InBuffer.Buffer);
                      return v145;
                    }
                    return v17;
                  }
                  LastStatusValue = 0;
                  v17 = 1;
                  v145 = 1;
                }
                if ( !*v89 )
                  goto LABEL_382;
                v89 = (unsigned int *)((char *)v89 + *v89);
                i = v89;
                v111 = v149;
                continue;
              }
            }
            continue;
          }
        }
        v84 &= ~0x200000u;
        *(_DWORD *)v148 = v84;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
      }
      BaseSetLastNTError(v92);
      if ( v93 == -1073741638 )
      {
        v94 = -1LL;
        do
          ++v94;
        while ( lpFileName[v94] );
        if ( (int)v94 <= 1 || (v95 = 3, lpFileName[(int)v94 - 1] != 92) )
          v95 = 5;
        RtlSetLastWin32Error(v95);
      }
      FileHandle = (HANDLE)-1LL;
      if ( (GetLastError() == 1314 || GetLastError() == 5) && (v90 & 0x1000000) != 0 )
        break;
      if ( (GetLastError() == 5 || GetLastError() == 32) && (v90 & 0x40000000) != 0 )
      {
        v90 &= ~0x40000000u;
        v160 = v90;
        if ( (v83 & 0x1000000) != 0 )
        {
          v90 |= 0x1000000u;
LABEL_281:
          v160 = v90;
        }
      }
      else
      {
        if ( (v91 & 2) != 0 )
        {
          if ( (v84 & 0x200000) == 0 )
            goto LABEL_262;
          v84 &= ~0x200000u;
          *(_DWORD *)v148 = v84;
          v160 = v83;
          v91 = v151[0];
          v182 = v151[0];
        }
        else
        {
          v91 |= 2u;
          v182 = v91;
          v160 = v83;
          v84 &= ~8u;
          *(_DWORD *)v148 = v84;
          LODWORD(a8) = a8 & 0xFFFFEFFF;
        }
        v90 = v83;
      }
    }
    v90 &= ~0x1000000u;
    goto LABEL_281;
  }
  hObject = (HANDLE)-1LL;
  FileHandle = (HANDLE)-1LL;
  BytesReturned = 0;
  v17 = 0;
  v142 = 0;
  v163 = 0LL;
  v144 = 0;
  *(_QWORD *)&v151[1] = 0LL;
  v173 = 0;
  memset_0(v203, 0, 0xA0uLL);
  DestinationHandle = 0LL;
  Buffer = 0LL;
  v212 = 0LL;
  v213 = 0LL;
  v214 = 0LL;
  SecurityInfo[0] = 0;
  v151[0] = -1;
  v152 = 0LL;
  lpBuffer = 0LL;
  NumberOfBytesTransferred = 1;
  if ( (a8 & 0xE11B0770) != 0
    || (a9 & 0xFEC4780F) != 0
    || a13
    || a15 - 1 <= 0x1FE
    || a14 && (unsigned int)(a14 - 4096) > 0x3FFFF000
    || (a8 & 0x4002) == 0x4002 )
  {
LABEL_457:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
LABEL_12:
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v19, v18, v20, v21);
  if ( !(_DWORD)result )
    return result;
  if ( DestOffset.QuadPart || a5 || a6 )
  {
    v23 = &v173;
    if ( a5 )
      v23 = a5;
    v205 = v23;
    v206 = a4;
    v207 = a6;
    v208 = a7;
    if ( DestOffset.QuadPart )
    {
      v209 = *(_QWORD *)DestOffset.QuadPart;
      v210 = *(_QWORD *)(DestOffset.QuadPart + 8);
    }
    DestinationHandle = v203;
  }
  RtlSetCurrentTransaction(v16);
  v204 = 1;
  v24 = a8;
  if ( (a8 & 0x1000) == 0 )
  {
    v25 = BasepCopyCheckNoBuffering();
    v24 = a8;
    if ( v25 )
    {
      v24 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v24 & 2) != 0 )
  {
    v24 &= 0xFFFEEFFF;
    LODWORD(a8) = v24;
    dword_180337F74 = 0;
  }
  NumberOfBytesTransferred = v24 & 0x180;
  v177 = NumberOfBytesTransferred != 0 ? 0x2000000 : 0;
  v26 = ((v24 & 0xFC | 0xFFFFFFF8) << 28) | ((v24 & 0x2020) != 0 ? 0x1000000 : 0);
  v161 = v26;
  v27 = ((v24 & 0x1000) << 17) | dword_180337F74 | v177 | 0x8200000;
  v154 = v27;
  v188 = 0;
  v184 = 5;
  v28 = 5;
  if ( (v24 & 0x20000) != 0 )
    v28 = 7;
  v184 = v28;
  while ( 2 )
  {
    v153 = v28;
    v29 = v26;
    v159 = v26;
    v30 = v28;
    v190 = v28;
    while ( 1 )
    {
      while ( 1 )
      {
        hObject = CreateFileW(lpFileName, v29, v30, 0LL, 3u, v27, 0LL);
        if ( hObject != (HANDLE)-1LL )
          break;
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v29 & 0x1000000) != 0 )
        {
          v29 &= ~0x1000000u;
          goto LABEL_41;
        }
        if ( (GetLastError() == 5 || GetLastError() == 32) && (v29 & 0x40000000) != 0 )
        {
          v29 &= ~0x40000000u;
          v159 = v29;
          if ( (v26 & 0x1000000) != 0 )
          {
            v29 |= 0x1000000u;
LABEL_41:
            v159 = v29;
          }
        }
        else
        {
          if ( (v30 & 2) != 0 )
          {
            if ( (v27 & 0x200000) == 0 )
              goto LABEL_52;
            v27 &= ~0x200000u;
            v154 = v27;
            v159 = v26;
            v30 = v28;
            v190 = v28;
          }
          else
          {
            v30 |= 2u;
            v190 = v30;
            v159 = v26;
            v27 &= ~0x20000000u;
            v154 = v27;
            LODWORD(a8) = a8 & 0xFFFFEFFF;
          }
          v29 = v26;
        }
      }
      if ( !v188 )
      {
        v204 = 6;
        v188 = 1;
        v31 = BasepProcessNameGrafting((int)hObject, (int)&v163, (int)&v163 + 4, (int)&v144, &v152, (__int64)v151, a8);
        v141 = v31;
        if ( v31 < 0 )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
          v32 = v31;
LABEL_51:
          BaseSetLastNTError(v32);
          goto LABEL_52;
        }
        if ( (_DWORD)v163 )
        {
          v34 = CreateEventW(0LL, 0, 0, 0LL);
          v35 = v34;
          if ( v34 )
          {
            v36 = CopyNameGraftNow(
                    hObject,
                    lpFileName,
                    v178,
                    dwCreationDisposition,
                    dwFlagsAndAttributes,
                    hTemplateFile,
                    (__int64)&a8,
                    v34);
            v141 = v36;
            CloseHandle(v35);
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
            v17 = v36 != 0;
            v142 = v17;
          }
          else
          {
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
          }
          goto LABEL_52;
        }
        if ( !HIDWORD(v163) )
        {
          v27 &= ~0x200000u;
          v154 = v27;
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
          goto LABEL_59;
        }
      }
      SecurityInfo[1] = BasepGetSecurityToPrefetchSource(v29, (unsigned int)a8);
      if ( (v37 & 2) != 0 || (v27 & 0x20000000) != 0 )
        goto LABEL_69;
      v38 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
      v141 = v38;
      if ( v38 < 0 )
        goto LABEL_63;
      if ( (BYTE4(FsInformation) & 0x10) != 0 && (WORD2(FsInformation) & 0x1000) == 0 )
        break;
      if ( (v27 & 0x40000000) == 0 )
        goto LABEL_69;
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
      v27 &= ~0x40000000u;
      v154 = v27;
      dword_180337F74 = 0;
LABEL_59:
      v28 = v153;
    }
    if ( (v27 & 0x40000000) == 0 )
    {
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
      v27 |= 0x40000000u;
      v154 = v27;
      dword_180337F74 = 0x40000000;
      goto LABEL_59;
    }
    BasepDisableLocalFileBuffering(hObject);
    BasepRemotePrefetchSource(hObject);
LABEL_69:
    v38 = NtQueryInformationFile(hObject, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    v141 = v38;
    if ( v38 < 0
      || (v38 = NtQueryInformationFile(hObject, &IoStatusBlock, &Size[1], 0x28u, FileBasicInformation),
          v141 = v38,
          v38 < 0) )
    {
LABEL_63:
      v32 = v38;
      goto LABEL_51;
    }
    v153 = v222;
    v203[0] = *((_QWORD *)&FileInformation + 1);
    v39 = 4096;
    v166 = 4096;
    do
    {
      v40 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v39);
      v33 = v40;
      *(_QWORD *)&v151[1] = v40;
      if ( !v40 )
      {
        BaseSetLastNTError(-1073741801);
LABEL_222:
        v17 = v142;
        goto LABEL_223;
      }
      v39 = v166;
      v41 = NtQueryInformationFile(hObject, &IoStatusBlock, v40, v166 - 2, FileStreamInformation);
      v141 = v41;
      if ( v41 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v151[1]);
        *(_QWORD *)&v151[1] = 0LL;
        v39 = 2 * v166;
        v166 *= 2;
LABEL_79:
        v41 = v141;
        v33 = 0LL;
        continue;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v151[1]);
        *(_QWORD *)&v151[1] = 0LL;
        v39 = v166;
        goto LABEL_79;
      }
    }
    while ( v41 == -2147483643 || v41 == -1073741789 );
    if ( DestOffset.QuadPart || (a8 & 0x4002) != 0 )
    {
      LOWORD(Buffer) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(Buffer) = 56;
      *((_QWORD *)&Buffer + 1) = *(_QWORD *)&Size[1];
      *(_QWORD *)&v212 = v221;
      *((_QWORD *)&v212 + 1) = *((_QWORD *)&FileInformation + 1);
      v213 = *((unsigned __int64 *)&FileInformation + 1);
      v46 = 0;
      DWORD1(Buffer) = 0;
      LODWORD(v214) = 0;
      if ( v33 )
      {
        v47 = 0LL;
        v201 = 0LL;
        v48 = v33;
        for ( j = v33; ; j = v48 )
        {
          v47 += *((_QWORD *)v48 + 1);
          v201 = v47;
          DWORD1(Buffer) = ++v46;
          if ( !*v48 )
            break;
          v48 = (unsigned int *)((char *)v48 + *v48);
        }
        v203[0] = v47;
        *(_QWORD *)&v213 = v47;
        DWORD1(Buffer) = v46 - 1;
      }
    }
    *(_OWORD *)&Size[1] = 0LL;
    v222 = 0;
    if ( (a8 & 2) != 0 && ((__int64)v213 < 0x80000 || (v153 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(Buffer) = 19139;
    }
    v42 = v144;
    v43 = v178;
    v44 = BaseCopyStream(
            (wchar_t *)lpFileName,
            &hObject,
            v159,
            v178,
            0LL,
            0,
            (unsigned __int64 *)&FileInformation + 1,
            (unsigned int *)&a8,
            &FileHandle,
            &BytesReturned,
            (int *)&Information_low,
            (__int64 *)&DestinationHandle,
            &Buffer,
            v144,
            SHIDWORD(v152),
            SecurityInfo[1],
            (int *)SecurityInfo,
            a13,
            a14,
            a15);
    v17 = v44;
    v142 = v44;
    if ( !v42 )
      goto LABEL_106;
    if ( !v44 )
    {
      if ( GetLastError() != 80 || (a8 & 1) == 0 )
      {
        v45 = v153 & 1;
        if ( (v153 & 1) == 0 )
          BaseMarkFileForDelete(FileHandle);
        if ( FileHandle != (HANDLE)-1LL )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        if ( v45 )
        {
          SetFileAttributesW(v43, 0x80u);
          DeleteFileW(v43);
        }
        if ( hObject != (HANDLE)-1LL )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v151[1]);
        *(_QWORD *)&v151[1] = 0LL;
        v27 = v154 & 0xFFDFFFFF;
        v154 &= ~0x200000u;
        v144 = 0;
        v17 = v142;
        v28 = v184;
        v26 = v161;
        continue;
      }
LABEL_106:
      if ( !v17 )
        goto LABEL_52;
    }
    break;
  }
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_150;
  v204 = 1;
  if ( !v33 )
    goto LABEL_150;
  v49 = 0;
  v195 = 0;
  v50 = 0;
  v150 = 0;
  v51 = 0;
  v157 = 0;
  v52 = v33;
  j = v33;
  while ( 2 )
  {
    while ( 1 )
    {
      v53 = 0;
      v141 = 0;
      v204 = 1;
      if ( v52[1] > 2 && *((_WORD *)v52 + 13) != 58 )
        break;
      if ( !*v52 )
        goto LABEL_150;
      v52 = (unsigned int *)((char *)v52 + *v52);
      j = v52;
    }
    v195 = ++v49;
    if ( v17 == 2 )
    {
      v54 = DestinationHandle;
      if ( DestinationHandle )
      {
        if ( v49 >= (unsigned int)v214 )
        {
          v54 = DestinationHandle;
          v55 = *((_QWORD *)&v213 + 1);
        }
        else
        {
          v55 = *((_QWORD *)v52 + 1);
        }
        v54[1] += v55;
      }
    }
    if ( !v50 )
    {
      v150 = 1;
      v56 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v225, 0x218u, FileFsAttributeInformation);
      v141 = v56;
      v57 = v56 < 0;
      if ( v56 >= 0 )
      {
        if ( (v225[0] & 0x40000) != 0 )
        {
          v56 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v225, 0x218u, FileFsAttributeInformation);
          v141 = v56;
        }
        v57 = v56 < 0;
        if ( v56 >= 0 )
        {
          if ( (v225[0] & 0x40000) != 0 )
          {
            v51 = 1;
            v157 = 1;
            goto LABEL_125;
          }
          v57 = v56 < 0;
        }
      }
      if ( !v57 )
        v56 = -1073741637;
      v141 = v56;
      if ( (a8 & 0x13B87F0) != 0 )
      {
        v66 = DestinationHandle;
        if ( DestinationHandle )
        {
          *((_DWORD *)DestinationHandle + 5) = 1;
          *((_DWORD *)DestinationHandle + 6) = RtlNtStatusToDosError(v56);
          *((_QWORD *)DestinationHandle + 8) = 0LL;
          *((_QWORD *)DestinationHandle + 4) = hObject;
          *((_QWORD *)DestinationHandle + 5) = FileHandle;
          v66 = DestinationHandle;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8u, (__int64)v66) )
        {
          v67 = NtCurrentTeb();
          if ( v67 )
            v53 = v67->LastStatusValue;
          else
            v53 = -1073741811;
          v141 = v53;
          v17 = 0;
          v142 = 0;
          v52 = j;
          goto LABEL_142;
        }
      }
LABEL_125:
      v53 = 0;
      v141 = 0;
    }
    if ( v17 != 1 && (v17 != 2 || (_DWORD)v214 != v49) )
      goto LABEL_142;
    if ( v17 != 2 )
    {
      LODWORD(v214) = v49;
      *((_QWORD *)&v213 + 1) = 0LL;
    }
    *(_QWORD *)v172 = v52 + 6;
    v170 = *((_WORD *)v52 + 2);
    v171 = v170;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = hObject;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v170;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    CreateOptions = 36;
    v168 = 36;
    if ( NumberOfBytesTransferred )
      CreateOptions = 16420;
    v168 = CreateOptions;
    if ( v144 )
    {
      CreateOptions |= 0x200000u;
      v168 = CreateOptions;
    }
    v53 = NtCreateFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 5u, 1u, CreateOptions, 0LL, 0);
    v141 = v53;
    if ( v53 == -1073741757 )
    {
      v53 = NtCreateFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 1u, CreateOptions, 0LL, 0);
      v141 = v53;
    }
    if ( v53 < 0 )
      goto LABEL_143;
    v59 = (unsigned __int64)v170 >> 1;
    v60 = *(_WORD *)(*(_QWORD *)v172 + 2 * v59);
    *(_WORD *)(*(_QWORD *)v172 + 2 * v59) = 0;
    v176 = 0LL;
    v165 = a8 & 0xFFFEEFFE;
    v17 = BaseCopyStream(
            (wchar_t *)lpFileName,
            &Handle,
            v159,
            *(const WCHAR **)v172,
            FileHandle,
            BytesReturned,
            (unsigned __int64 *)v52 + 1,
            &v165,
            &v176,
            0LL,
            (int *)&Information_low,
            (__int64 *)&DestinationHandle,
            &Buffer,
            v144,
            SHIDWORD(v152),
            SecurityInfo[1],
            (int *)SecurityInfo,
            a13,
            a14,
            a15);
    v142 = v17;
    *(_WORD *)(*(_QWORD *)v172 + 2 * ((unsigned __int64)v170 >> 1)) = v60;
    NtClose(Handle);
    v61 = v176;
    if ( v176 )
    {
      if ( v17 )
      {
        v53 = NtSetInformationFile(v176, &IoStatusBlock, &Size[1], 0x28u, FileBasicInformation);
        v141 = v53;
        v61 = v176;
      }
      NtClose(v61);
    }
LABEL_142:
    if ( v53 < 0 )
    {
LABEL_143:
      v17 = 0;
      v142 = 0;
      BaseSetLastNTError(v53);
    }
    if ( v17 )
    {
LABEL_174:
      if ( !*v52 )
        goto LABEL_150;
      v52 = (unsigned int *)((char *)v52 + *v52);
      j = v52;
      v50 = v150;
      continue;
    }
    break;
  }
  if ( !v51 )
  {
    v141 = 0;
    v17 = 1;
    v142 = 1;
    goto LABEL_174;
  }
  if ( (!DestinationHandle || !*((_DWORD *)DestinationHandle + 26)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(FileHandle);
LABEL_150:
  if ( !v17 )
    goto LABEL_52;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_200;
  v62 = 0;
  NumberOfBytesTransferred = 0;
  v63 = 0;
  v185 = 0;
  v161 = 0;
  v64 = 0;
  v183 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(hObject, 0, 0LL, 0);
  SetFilePointer(FileHandle, 0, 0LL, 0);
  v65 = 56;
  if ( *((_QWORD *)&FileInformation + 1) < 0x38uLL )
    v65 = DWORD2(FileInformation);
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v65 )
    goto LABEL_192;
  v204 = 3;
  if ( !BytesReturned )
  {
    v68 = ReadFile(hObject, &Buffer, v65, 0LL, &Overlapped);
    v142 = v68;
    goto LABEL_180;
  }
  v17 = 0;
  v142 = 0;
  v38 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v218, 0x18u, FileFsSizeInformation);
  v141 = v38;
  if ( v38 < 0 )
    goto LABEL_63;
  v64 = Size[0];
  v183 = Size[0];
  v38 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v218, 0x18u, FileFsSizeInformation);
  v141 = v38;
  if ( v38 < 0 )
    goto LABEL_63;
  if ( Size[0] > v64 )
    v64 = Size[0];
  v183 = v64;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v64);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v33 = *(unsigned int **)&v151[1];
    goto LABEL_222;
  }
  memset_0(lpBuffer, 0, v64);
  v68 = ReadFile(hObject, lpBuffer, v64, 0LL, &Overlapped);
  v142 = v68;
  v62 = NumberOfBytesTransferred;
LABEL_180:
  OverlappedResult = v68;
  if ( v68 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
    v142 = OverlappedResult;
    v62 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v62 >= v65 )
  {
    v204 = 4;
    if ( BytesReturned )
    {
      v63 = v64;
      v185 = v64;
      v70 = v64;
      p_Buffer = (__int128 *)lpBuffer;
    }
    else
    {
      v63 = v62;
      v185 = v62;
      v70 = v62;
      p_Buffer = &Buffer;
    }
    v142 = WriteFile(FileHandle, p_Buffer, v70, 0LL, &Overlapped);
    v17 = v142;
    if ( v142 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v17 = GetOverlappedResult(0LL, &Overlapped, &v161, 1);
      v142 = v17;
    }
  }
  else
  {
    BaseMarkFileForDelete(FileHandle);
    v17 = 0;
    v142 = 0;
  }
LABEL_192:
  if ( !v17
    || v63 != v161
    || (v62 < 0x38 || v62 < v64)
    && (v191 = v62,
        v141 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v191, 8u, FileEndOfFileInformation),
        v141 < 0) )
  {
    BaseMarkFileForDelete(FileHandle);
    v142 = 0;
    v17 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_200:
  if ( v17 )
  {
    if ( v151[0] != -1 )
    {
      memset(&hEvent, 0, sizeof(hEvent));
      InBuffer = 0LL;
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl(FileHandle, 0x900C4u, 0LL, 0, 0LL, 0, &NumberOfBytesTransferred, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResult(FileHandle, &hEvent, &NumberOfBytesTransferred, 1);
        }
        ResetEvent(&hEvent.hEvent);
        InBuffer.Buffer = (PWCH)*((_QWORD *)&FileInformation + 1);
        if ( !DeviceIoControl(FileHandle, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &NumberOfBytesTransferred, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResult(FileHandle, &hEvent, &NumberOfBytesTransferred, 1);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v204 = 4;
    v141 = NtSetInformationFile(FileHandle, &IoStatusBlock, &Size[1], 0x28u, FileBasicInformation);
    if ( v141 == -1073741757 )
    {
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v72 = 128;
      v168 = 128;
      if ( v144 )
        v72 = 2097280;
      v168 = v72;
      v73 = CreateFileW(v178, 0x100u, 0, 0LL, 3u, v177 | (unsigned int)v72, 0LL);
      FileHandle = v73;
      if ( v73 != (HANDLE)-1LL )
        NtSetInformationFile(v73, &IoStatusBlock, &Size[1], 0x28u, FileBasicInformation);
    }
    memset_0(v223, 0, 0x74uLL);
    v74 = GetLastError();
    if ( GetFileInformationByHandleEx(FileHandle, FileRemoteProtocolInfo, v223, 0x74u) )
    {
      if ( v224 == 3014656 )
      {
        v75 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        v141 = v75;
        if ( v75 < 0 )
        {
          BaseMarkFileForDelete(FileHandle);
          v17 = 0;
          v142 = 0;
          BaseSetLastNTError(v75);
        }
      }
    }
    if ( v17 )
      RtlSetLastWin32Error(v74);
  }
LABEL_52:
  v33 = *(unsigned int **)&v151[1];
LABEL_223:
  if ( !v17 && DestinationHandle && GetLastError() != 1235 && GetLastError() != 3050 )
  {
    *((_DWORD *)DestinationHandle + 23) = GetLastError();
    BasepCopyFileCallback(6u, (__int64)DestinationHandle);
  }
  *v200 = hObject;
  *v197 = FileHandle;
  RtlSetCurrentTransaction(0LL);
  if ( v33 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v151[1]);
    v17 = v142;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v142;
  }
  return v17;
}
