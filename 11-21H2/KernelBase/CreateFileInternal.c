/*
 * XREFs of CreateFileInternal @ 0x180041E00
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x180041C50 (CreateFileA.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     CreateFile2 @ 0x180080800 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  unsigned int v7; // r12d
  int v8; // eax
  int v9; // edi
  int v10; // ebx
  ULONG v11; // r13d
  NTSTATUS inited; // eax
  ULONG v14; // ecx
  HANDLE ContainingDirectory; // rax
  int v16; // edx
  int v17; // eax
  int v18; // r9d
  int v19; // edi
  unsigned int v20; // ecx
  __int64 v21; // rcx
  void *EaBuffer; // rbx
  ULONG EaLength; // r15d
  void *v24; // rcx
  ULONG v25; // esi
  int v26; // r8d
  ULONG v27; // edx
  int v28; // r14d
  int v29; // r12d
  int v30; // eax
  PVOID Heap; // rax
  NTSTATUS v32; // edi
  char *pShimData; // rax
  char *v34; // rax
  __int64 v35; // rcx
  void (__fastcall *v36)(ULONG *); // rax
  ULONG v37; // r12d
  ACCESS_MASK v38; // r14d
  NTSTATUS v39; // edi
  int v40; // ebx
  ULONG v41; // ecx
  NTSTATUS v42; // eax
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch]
  int v45; // [rsp+68h] [rbp-98h]
  int v46; // [rsp+6Ch] [rbp-94h]
  BOOL v47; // [rsp+70h] [rbp-90h]
  ULONG ShareAccess; // [rsp+74h] [rbp-8Ch]
  int v49; // [rsp+78h] [rbp-88h]
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  ULONG FileInformation; // [rsp+98h] [rbp-68h] BYREF
  int v53; // [rsp+9Ch] [rbp-64h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  int v59; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v60; // [rsp+114h] [rbp+14h]
  __int16 v61; // [rsp+118h] [rbp+18h]

  v53 = a4;
  ShareAccess = a3;
  v46 = a2;
  v47 = 0;
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_11:
      BaseSetLastNTError(3221225485LL);
      return -1LL;
    }
    v7 = *(_DWORD *)(a5 + 8);
    v8 = *(_DWORD *)(a5 + 4);
    v9 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
  }
  v45 = v8;
  v10 = 2;
  switch ( a4 )
  {
    case 1:
      v11 = 2;
      break;
    case 2:
      v11 = 5;
      break;
    case 3:
      v11 = 1;
      break;
    case 4:
      v11 = 3;
      break;
    case 5:
      v11 = 1;
      if ( (a2 & 0x40000000) == 0 )
        goto LABEL_11;
      break;
    default:
      goto LABEL_11;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
    goto LABEL_17;
  if ( DestinationString.Length <= 1u
    || (v49 = 1, DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92) )
  {
    v49 = 0;
  }
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited == -1073741801 || inited == -1073741670 )
    {
LABEL_17:
      BaseSetLastNTError((unsigned int)inited);
      return -1LL;
    }
    v14 = 3;
    goto LABEL_92;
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
  v16 = (v7 >> 6) & 0x800;
  ObjectAttributes.Length = 48;
  v17 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = v7 & 0x1000000;
  v44 = v7 & 0x1000000;
  if ( (v7 & 0x1000000) == 0 )
    v17 = 64;
  ObjectAttributes.Attributes = v16 | v17;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v9 & 0x100000) != 0 )
  {
    v19 = v9 & 0xF0000;
    LOBYTE(v61) = (v19 & 0x40000) != 0;
    v20 = v19 & 0xFFFBFFFF;
    if ( (v19 & 0x40000) == 0 )
      v20 = v19;
    if ( (v20 & 0x80000) != 0 )
    {
      HIBYTE(v61) = 1;
      v60 = (v20 & 0xFFF7FFFF) >> 16;
    }
    else
    {
      v60 = HIWORD(v20);
      HIBYTE(v61) = 0;
    }
  }
  else
  {
    v61 = 257;
    v60 = 2;
  }
  v59 = 12;
  ObjectAttributes.SecurityQualityOfService = &v59;
  if ( a5
    && (v21 = *(_QWORD *)(a5 + 16)) != 0
    && (ObjectAttributes.SecurityDescriptor = *(PVOID *)(v21 + 8), *(_DWORD *)(v21 + 16)) )
  {
    if ( !v18 )
      v10 = 66;
    ObjectAttributes.Attributes = v16 | v10;
  }
  else
  {
    EaBuffer = 0LL;
    EaLength = 0;
    if ( !a5 )
      goto LABEL_50;
  }
  v24 = *(void **)(a5 + 24);
  EaBuffer = 0LL;
  EaLength = 0;
  if ( !v24 || v24 == (void *)-1LL )
  {
LABEL_50:
    v26 = v7 & 0x2000000;
    v27 = CreateOptions | ((v7 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v7 >> 25) & 0x20 | ((int)v7 >> 31) & 2 | (v7 >> 26) & 8 | ((v7 & 0x40000 | ((v7 & 0x800000 | ((v7 & 0x10000000 | (v7 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
    CreateOptions = v27;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v27 |= 0x40000u;
      CreateOptions = v27;
    }
    v28 = v46;
    if ( (v7 & 0x4000000) != 0 )
    {
      v27 |= 0x1000u;
      CreateOptions = v27;
      v28 = v46 | 0x10000;
    }
    if ( (v7 & 0x200000) != 0 )
    {
      v27 |= 0x200000u;
      CreateOptions = v27;
    }
    if ( (v7 & 0x100000) != 0 )
    {
      v27 |= 0x400000u;
      CreateOptions = v27;
    }
    v29 = v45;
    if ( v26 )
    {
      v30 = v27;
      if ( (v45 & 0x10) != 0 && v18 && v11 == 2 )
      {
        v30 = v27 | 1;
        CreateOptions = v27 | 1;
      }
    }
    else
    {
      CreateOptions = v27 | 0x40;
      v30 = v27 | 0x40;
    }
    if ( (a6 & 1) != 0 )
    {
      CreateOptions = v30 | 0x20000;
      pShimData = (char *)NtCurrentPeb()->pShimData;
      if ( pShimData && (v34 = pShimData + 2016) != 0LL && *((_DWORD *)v34 + 12) )
        v35 = *((_QWORD *)v34 + 3);
      else
        v35 = 0LL;
      v47 = v35 == 0x6000200000000LL;
    }
    else
    {
      v36 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
      if ( v36 )
        v36(&CreateOptions);
    }
    v37 = v29 & 0x5AFFA7;
    v38 = v28 | 0x100080;
    v39 = NtCreateFile(
            &FileHandle,
            v38,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            v37,
            ShareAccess,
            v11,
            CreateOptions,
            EaBuffer,
            EaLength);
    if ( v39 == -1073741790 && (v47 || (a6 & 1) == 0) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
    {
      CreateOptions &= ~0x20000u;
      v39 = NtCreateFile(
              &FileHandle,
              v38,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v37,
              ShareAccess,
              v11,
              CreateOptions,
              EaBuffer,
              EaLength);
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
    if ( v39 < 0 )
    {
      BaseSetLastNTError((unsigned int)v39);
      if ( v39 == -1073741771 )
      {
        v14 = 80;
      }
      else
      {
        if ( v39 != -1073741638 )
          return -1LL;
        v14 = 3;
        if ( !v49 )
          v14 = 5;
      }
LABEL_92:
      RtlSetLastWin32Error(v14);
      return -1LL;
    }
    v40 = v53;
    if ( v53 == 2 )
    {
      if ( IoStatusBlock.Information != 3 )
      {
LABEL_96:
        v41 = 0;
LABEL_97:
        RtlSetLastWin32Error(v41);
        if ( v40 != 5 )
          return (__int64)FileHandle;
        v56 = 0LL;
        v42 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v56, 8u, FileAllocationInformation);
        if ( v42 >= 0 )
          return (__int64)FileHandle;
        BaseSetLastNTError((unsigned int)v42);
        NtClose(FileHandle);
        return -1LL;
      }
    }
    else if ( v53 != 4 || IoStatusBlock.Information != 1 )
    {
      goto LABEL_96;
    }
    v41 = 183;
    goto LABEL_97;
  }
  if ( NtQueryInformationFile(v24, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0
    || (v25 = FileInformation) == 0 )
  {
LABEL_49:
    v18 = v44;
    goto LABEL_50;
  }
  while ( 1 )
  {
    v25 *= 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v25);
    EaBuffer = Heap;
    if ( !Heap )
      break;
    v32 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v25, 0, 0LL, 0, 0LL, 1u);
    if ( v32 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      EaBuffer = 0LL;
      IoStatusBlock.Information = 0LL;
    }
    if ( v32 != -2147483643 && v32 != -1073741789 )
    {
      EaLength = IoStatusBlock.Information;
      goto LABEL_49;
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  BaseSetLastNTError(3221225495LL);
  return -1LL;
}
