/*
 * XREFs of CreateFileInternal @ 0x18001E284
 * Callers:
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x18001EB70 (CreateFileA.c)
 *     CreateFile2 @ 0x18001F820 (CreateFile2.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4B70 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E76D0 (FindFirstVolumeW.c)
 *     DeleteVolumeMountPointW @ 0x1800F7AD0 (DeleteVolumeMountPointW.c)
 *     CreateFile3 @ 0x1801900F0 (CreateFile3.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SbGetProcessSwitchContext @ 0x1800F4ABC (SbGetProcessSwitchContext.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepOpenParentDirectoryNoRedirection @ 0x180122FDC (BasepOpenParentDirectoryNoRedirection.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x180192658 (BasepGetDirectoryRedirectionStatus.c)
 *     BasepGetFileRedirectionStatus @ 0x180192784 (BasepGetFileRedirectionStatus.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateFileInternal(const WCHAR *a1, ACCESS_MASK a2, ULONG a3, int a4, __int64 a5, char a6)
{
  unsigned int v6; // edi
  int v7; // esi
  int v8; // r14d
  char v9; // r12
  int v10; // r15d
  NTSTATUS inited; // eax
  HANDLE ContainingDirectory; // rax
  int v13; // edx
  int v14; // r8d
  __int64 v15; // rcx
  void *EaBuffer; // r14
  ULONG EaLength; // r13d
  char *v18; // rcx
  ULONG v19; // edx
  ULONG v20; // eax
  ULONG CreateDisposition; // edi
  void (__fastcall *v22)(ULONG *); // rax
  ULONG FileAttributes; // esi
  int v24; // ebx
  PVOID v25; // rdi
  ULONG v26; // ecx
  NTSTATUS v28; // ecx
  int v29; // r14d
  unsigned int v30; // ecx
  ULONG v31; // ecx
  __int64 ProcessSwitchContext; // rax
  __int64 v33; // r10
  __int64 v34; // rax
  int v35; // ecx
  ULONG v36; // ecx
  ULONG v37; // r15d
  int v38; // eax
  PVOID Heap; // rax
  NTSTATUS v40; // r13d
  const WCHAR *Information; // rax
  ULONG v42; // ecx
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v44; // [rsp+64h] [rbp-9Ch]
  ACCESS_MASK DesiredAccess; // [rsp+68h] [rbp-98h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+78h] [rbp-88h]
  int v48; // [rsp+7Ch] [rbp-84h]
  int v49; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h]
  ULONG ShareAccess; // [rsp+90h] [rbp-70h]
  int v52; // [rsp+94h] [rbp-6Ch]
  PCWSTR SourceString; // [rsp+98h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  ULONG FileInformation; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v61; // [rsp+128h] [rbp+28h] BYREF
  int v62; // [rsp+130h] [rbp+30h]
  int v63; // [rsp+1A8h] [rbp+A8h]

  v61 = 0LL;
  v62 = 0;
  SourceString = a1;
  v47 = a4;
  ShareAccess = a3;
  DesiredAccess = a2;
  CreateOptions = 0;
  v57 = 0LL;
  FileInformation = 0;
  v49 = 0;
  FileHandle = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_102;
    v6 = *(_DWORD *)(a5 + 8);
    v7 = *(_DWORD *)(a5 + 4);
    v8 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
  }
  if ( (a6 & 3) != 0 )
    v9 = 0;
  else
    v9 = BYTE2(v6) & 1;
  if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline()
    && v9
    && (!DesiredAccess || (ShareAccess & 4) != 0) )
  {
    v36 = 160;
    goto LABEL_122;
  }
  v10 = v47;
  switch ( v47 )
  {
    case 1:
      v44 = 2;
      break;
    case 2:
      v44 = 5;
      break;
    case 3:
      v44 = 1;
      break;
    case 4:
      v44 = 3;
      break;
    default:
      if ( v47 != 5 || (v44 = 1, (DesiredAccess & 0x40000000) == 0) )
      {
LABEL_102:
        v28 = -1073741811;
        goto LABEL_61;
      }
      break;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited < 0 )
  {
LABEL_60:
    v28 = inited;
    goto LABEL_61;
  }
  if ( DestinationString.Length <= 1u
    || (v52 = 1, SourceString[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92) )
  {
    v52 = 0;
  }
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(SourceString, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited != -1073741801 && inited != -1073741670 )
    {
      v36 = 3;
LABEL_122:
      RtlSetLastWin32Error(v36);
      return -1LL;
    }
    goto LABEL_60;
  }
  P = DestinationString.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    DestinationString = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  v13 = (v6 >> 6) & 0x800;
  ObjectAttributes.Length = 48;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v14 = v6 & 0x1000000;
  v48 = v6 & 0x1000000;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = v13 | ((v6 & 0x1000000) == 0 ? 0x40 : 0);
  if ( (v8 & 0x100000) != 0 )
  {
    v29 = v8 & 0xF0000;
    LOBYTE(v62) = (v29 & 0x40000) != 0;
    v30 = v29 & 0xFFFBFFFF;
    if ( (v29 & 0x40000) == 0 )
      v30 = v29;
    if ( (v30 & 0x80000) != 0 )
    {
      BYTE1(v62) = 1;
      v30 &= ~0x80000u;
    }
    else
    {
      BYTE1(v62) = 0;
    }
    HIDWORD(v61) = HIWORD(v30);
  }
  else
  {
    LOWORD(v62) = 257;
    HIDWORD(v61) = 2;
  }
  LODWORD(v61) = 12;
  ObjectAttributes.SecurityQualityOfService = &v61;
  if ( a5
    && (v15 = *(_QWORD *)(a5 + 16)) != 0
    && (ObjectAttributes.SecurityDescriptor = *(PVOID *)(v15 + 8), *(_DWORD *)(v15 + 16)) )
  {
    LODWORD(SourceString) = 0;
    EaLength = 0;
    EaBuffer = 0LL;
    ObjectAttributes.Attributes = v13 | (v14 != 0 ? 2 : 66);
  }
  else
  {
    EaBuffer = 0LL;
    EaLength = 0;
    if ( !a5 )
      goto LABEL_21;
  }
  v18 = *(char **)(a5 + 24);
  if ( (unsigned __int64)(v18 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_21:
    v19 = CreateOptions | ((v6 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v6 >> 25) & 0x20 | ((int)v6 >> 31) & 2 | (v6 >> 26) & 8 | ((v6 & 0x40000 | ((v6 & 0x800000 | ((v6 & 0x10000000 | (v6 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
    CreateOptions = v19;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v19 |= 0x40000u;
      v20 = v19;
      CreateOptions = v19;
    }
    else
    {
      v20 = CreateOptions;
    }
    v47 = v6 & 0x4000000;
    if ( (v6 & 0x4000000) != 0 )
    {
      DesiredAccess |= 0x10000u;
      v19 |= 0x1000u;
      v20 = v19;
      CreateOptions = v19;
    }
    if ( (v6 & 0x200000) != 0 )
    {
      v20 = v19 | 0x200000;
      CreateOptions = v19 | 0x200000;
      v19 |= 0x200000u;
    }
    if ( (v6 & 0x100000) != 0 )
    {
      v20 = v19 | 0x400000;
      CreateOptions = v19 | 0x400000;
      v19 |= 0x400000u;
    }
    if ( (v6 & 0x2000000) != 0 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        CreateDisposition = v44;
        if ( v14 && v44 == 2 )
        {
          v20 |= 1u;
          CreateOptions = v20;
        }
LABEL_32:
        v63 = a6 & 2;
        if ( v63 )
        {
          CreateOptions = v20 | 0x20000;
          ProcessSwitchContext = SbGetProcessSwitchContext(NtCurrentPeb()->pShimData);
          if ( ProcessSwitchContext )
            v34 = *(_QWORD *)(ProcessSwitchContext + 24);
          else
            v34 = v33;
          v35 = v33;
          LOBYTE(v35) = v34 == 0x6000200000000LL;
          v49 = v35;
        }
        else
        {
          v22 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
          if ( v22 )
            v22(&CreateOptions);
        }
        if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline()
          && v9
          && ((unsigned int)(v10 - 1) <= 1 || v10 == 4) )
        {
          v24 = BasepOpenParentDirectoryNoRedirection(&DestinationString, &Handle);
          if ( v24 < 0 )
            goto LABEL_64;
        }
        FileAttributes = v7 & 0x5AFFA7;
        DesiredAccess |= 0x100080u;
        v24 = NtCreateFile(
                &FileHandle,
                DesiredAccess,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                FileAttributes,
                ShareAccess,
                CreateDisposition,
                CreateOptions,
                EaBuffer,
                EaLength);
        if ( v24 == -1073741790 && (!v63 || v49) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
        {
          CreateOptions &= ~0x20000u;
          v24 = NtCreateFile(
                  &FileHandle,
                  DesiredAccess,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  FileAttributes,
                  ShareAccess,
                  CreateDisposition,
                  CreateOptions,
                  EaBuffer,
                  EaLength);
        }
        if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v24 < 0 )
          {
LABEL_63:
            FileHandle = (HANDLE)-1LL;
LABEL_64:
            v25 = P;
            goto LABEL_48;
          }
          if ( v9 )
          {
            v38 = (CreateOptions & 1) != 0
                ? BasepGetDirectoryRedirectionStatus(DestinationString.Buffer, FileHandle)
                : BasepGetFileRedirectionStatus(DestinationString.Buffer, FileHandle);
            v24 = v38;
            if ( v38 < 0 )
            {
              if ( v47 )
              {
                v49 = 8;
                NtSetInformationFile(FileHandle, &IoStatusBlock, &v49, 4u, FileDispositionInformationEx);
              }
              NtClose(FileHandle);
              goto LABEL_63;
            }
          }
          v25 = P;
        }
        else
        {
          RtlReleaseRelativeName(&RelativeName);
          v25 = P;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
          if ( v24 < 0 )
          {
            BaseSetLastNTError(v24);
            if ( v24 == -1073741771 )
            {
              v36 = 80;
            }
            else
            {
              if ( v24 != -1073741638 )
                return -1LL;
              v36 = 3;
              if ( !v52 )
                v36 = 5;
            }
            goto LABEL_122;
          }
          if ( v10 == 2 && IoStatusBlock.Information == 3 || v10 == 4 && IoStatusBlock.Information == 1 )
            v42 = 183;
          else
            v42 = 0;
          RtlSetLastWin32Error(v42);
        }
        if ( v10 == 5 )
        {
          v57 = 0LL;
          v24 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v57, 8u, FileAllocationInformation);
          if ( v24 < 0 )
          {
            if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              goto LABEL_48;
            }
            BaseSetLastNTError(v24);
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
          }
        }
        if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v10 == 2 && IoStatusBlock.Information == 3 || v10 == 4 && IoStatusBlock.Information == 1 )
            v26 = 183;
          else
            v26 = 0;
          RtlSetLastWin32Error(v26);
        }
LABEL_48:
        if ( !(unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
          return (__int64)FileHandle;
        if ( Handle != (HANDLE)-1LL )
          NtClose(Handle);
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
        if ( EaBuffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        if ( v24 >= 0 )
          return (__int64)FileHandle;
        BaseSetLastNTError(v24);
        if ( v24 == -1073741771 )
        {
          v31 = 80;
        }
        else
        {
          if ( v24 != -1073741638 )
            return (__int64)FileHandle;
          v31 = 3;
          if ( !v52 )
            v31 = 5;
        }
        RtlSetLastWin32Error(v31);
        return (__int64)FileHandle;
      }
    }
    else
    {
      v20 = v19 | 0x40;
      CreateOptions = v19 | 0x40;
    }
    CreateDisposition = v44;
    goto LABEL_32;
  }
  if ( NtQueryInformationFile(v18, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0 )
  {
LABEL_131:
    v14 = v48;
    goto LABEL_21;
  }
  v37 = FileInformation;
  if ( !FileInformation )
  {
LABEL_130:
    v10 = v47;
    goto LABEL_131;
  }
  while ( 1 )
  {
    v37 *= 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v37);
    EaBuffer = Heap;
    if ( !Heap )
      break;
    v40 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v37, 0, 0LL, 0, 0LL, 1u);
    if ( v40 >= 0 )
    {
      Information = (const WCHAR *)IoStatusBlock.Information;
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      Information = 0LL;
      EaBuffer = 0LL;
      IoStatusBlock.Information = 0LL;
    }
    SourceString = Information;
    if ( v40 != -2147483643 && v40 != -1073741789 )
    {
      EaLength = (unsigned int)Information;
      goto LABEL_130;
    }
  }
  if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = -1073741801;
    goto LABEL_64;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v28 = -1073741801;
LABEL_61:
  BaseSetLastNTError(v28);
  return -1LL;
}
