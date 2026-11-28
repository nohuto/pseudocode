/*
 * XREFs of CreateFileInternal @ 0x18002A0E0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800293F0 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x180029E00 (CreateFileA.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     CreateFile2 @ 0x180084E50 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  ULONG EaLength; // r13d
  unsigned int v8; // r15d
  int v9; // edi
  int v10; // ebx
  ULONG v11; // r12d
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
  char *v23; // rcx
  ULONG v24; // esi
  PVOID Heap; // rax
  NTSTATUS v26; // edi
  int v27; // r8d
  ULONG v28; // edx
  ULONG v29; // eax
  int v30; // r14d
  int v31; // r15d
  char *pShimData; // rax
  char *v33; // rax
  __int64 v34; // rcx
  void (__fastcall *v35)(ULONG *); // rax
  ULONG v36; // r15d
  ACCESS_MASK v37; // r14d
  NTSTATUS v38; // edi
  int v39; // ebx
  ULONG v40; // ecx
  NTSTATUS v41; // eax
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+64h] [rbp-9Ch]
  int v44; // [rsp+68h] [rbp-98h]
  int v45; // [rsp+6Ch] [rbp-94h]
  BOOL v46; // [rsp+70h] [rbp-90h]
  ULONG ShareAccess; // [rsp+74h] [rbp-8Ch]
  int v48; // [rsp+78h] [rbp-88h]
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  ULONG FileInformation; // [rsp+98h] [rbp-68h] BYREF
  int v52; // [rsp+9Ch] [rbp-64h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  int v58; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v59; // [rsp+114h] [rbp+14h]
  __int16 v60; // [rsp+118h] [rbp+18h]

  EaLength = 0;
  v52 = a4;
  ShareAccess = a3;
  v45 = a2;
  v46 = 0;
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_11:
      BaseSetLastNTError(3221225485LL);
      return -1LL;
    }
    v8 = *(_DWORD *)(a5 + 8);
    v9 = *(_DWORD *)(a5 + 12);
    v44 = *(_DWORD *)(a5 + 4);
  }
  else
  {
    v8 = 0;
    v44 = 0;
    v9 = 0;
  }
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
    || (v48 = 1, DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92) )
  {
    v48 = 0;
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
    goto LABEL_93;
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
  v16 = (v8 >> 6) & 0x800;
  ObjectAttributes.Length = 48;
  v17 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = v8 & 0x1000000;
  v43 = v8 & 0x1000000;
  if ( (v8 & 0x1000000) == 0 )
    v17 = 64;
  ObjectAttributes.Attributes = v16 | v17;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v9 & 0x100000) != 0 )
  {
    v19 = v9 & 0xF0000;
    LOBYTE(v60) = (v19 & 0x40000) != 0;
    v20 = v19 & 0xFFFBFFFF;
    if ( (v19 & 0x40000) == 0 )
      v20 = v19;
    if ( (v20 & 0x80000) != 0 )
    {
      HIBYTE(v60) = 1;
      v59 = (v20 & 0xFFF7FFFF) >> 16;
    }
    else
    {
      v59 = HIWORD(v20);
      HIBYTE(v60) = 0;
    }
  }
  else
  {
    v60 = 257;
    v59 = 2;
  }
  v58 = 12;
  ObjectAttributes.SecurityQualityOfService = &v58;
  if ( a5
    && (v21 = *(_QWORD *)(a5 + 16)) != 0
    && (ObjectAttributes.SecurityDescriptor = *(PVOID *)(v21 + 8), *(_DWORD *)(v21 + 16)) )
  {
    if ( !v18 )
      v10 = 66;
    ObjectAttributes.Attributes = v16 | v10;
    EaBuffer = 0LL;
  }
  else
  {
    EaBuffer = 0LL;
    if ( !a5 )
      goto LABEL_55;
  }
  v23 = *(char **)(a5 + 24);
  if ( (unsigned __int64)(v23 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_55:
    v27 = v8 & 0x2000000;
    v28 = CreateOptions | ((v8 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v8 >> 25) & 0x20 | ((int)v8 >> 31) & 2 | (v8 >> 26) & 8 | ((v8 & 0x40000 | ((v8 & 0x800000 | ((v8 & 0x10000000 | (v8 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
    CreateOptions = v28;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v28 |= 0x40000u;
      v29 = v28;
      CreateOptions = v28;
    }
    else
    {
      v29 = CreateOptions;
    }
    v30 = v45;
    if ( (v8 & 0x4000000) != 0 )
    {
      v29 = v28 | 0x1000;
      CreateOptions = v28 | 0x1000;
      v30 = v45 | 0x10000;
      v28 |= 0x1000u;
    }
    if ( (v8 & 0x200000) != 0 )
    {
      v29 = v28 | 0x200000;
      CreateOptions = v28 | 0x200000;
      v28 |= 0x200000u;
    }
    if ( (v8 & 0x100000) != 0 )
    {
      v29 = v28 | 0x400000;
      CreateOptions = v28 | 0x400000;
      v28 |= 0x400000u;
    }
    v31 = v44;
    if ( v27 )
    {
      if ( (v44 & 0x10) == 0 || !v18 || v11 != 2 )
      {
LABEL_72:
        if ( (a6 & 1) != 0 )
        {
          CreateOptions = v29 | 0x20000;
          pShimData = (char *)NtCurrentPeb()->pShimData;
          if ( pShimData && (v33 = pShimData + 2016) != 0LL && *((_DWORD *)v33 + 12) )
            v34 = *((_QWORD *)v33 + 3);
          else
            v34 = 0LL;
          v46 = v34 == 0x6000200000000LL;
        }
        else
        {
          v35 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
          if ( v35 )
            v35(&CreateOptions);
        }
        v36 = v31 & 0x5AFFA7;
        v37 = v30 | 0x100080;
        v38 = NtCreateFile(
                &FileHandle,
                v37,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v36,
                ShareAccess,
                v11,
                CreateOptions,
                EaBuffer,
                EaLength);
        if ( v38 == -1073741790 && (v46 || (a6 & 1) == 0) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
        {
          CreateOptions &= ~0x20000u;
          v38 = NtCreateFile(
                  &FileHandle,
                  v37,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  v36,
                  ShareAccess,
                  v11,
                  CreateOptions,
                  EaBuffer,
                  EaLength);
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        if ( v38 < 0 )
        {
          BaseSetLastNTError((unsigned int)v38);
          if ( v38 == -1073741771 )
          {
            v14 = 80;
          }
          else
          {
            if ( v38 != -1073741638 )
              return -1LL;
            v14 = 3;
            if ( !v48 )
              v14 = 5;
          }
LABEL_93:
          RtlSetLastWin32Error(v14);
          return -1LL;
        }
        v39 = v52;
        if ( v52 == 2 )
        {
          if ( IoStatusBlock.Information != 3 )
          {
LABEL_97:
            v40 = 0;
LABEL_98:
            RtlSetLastWin32Error(v40);
            if ( v39 != 5 )
              return (__int64)FileHandle;
            v55 = 0LL;
            v41 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v55, 8u, FileAllocationInformation);
            if ( v41 >= 0 )
              return (__int64)FileHandle;
            BaseSetLastNTError((unsigned int)v41);
            NtClose(FileHandle);
            return -1LL;
          }
        }
        else if ( v52 != 4 || IoStatusBlock.Information != 1 )
        {
          goto LABEL_97;
        }
        v40 = 183;
        goto LABEL_98;
      }
      v29 |= 1u;
    }
    else
    {
      v29 = v28 | 0x40;
    }
    CreateOptions = v29;
    goto LABEL_72;
  }
  if ( NtQueryInformationFile(v23, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0
    || (v24 = FileInformation) == 0 )
  {
LABEL_54:
    v18 = v43;
    goto LABEL_55;
  }
  while ( 1 )
  {
    v24 *= 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v24);
    EaBuffer = Heap;
    if ( !Heap )
      break;
    v26 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v24, 0, 0LL, 0, 0LL, 1u);
    if ( v26 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      EaBuffer = 0LL;
      IoStatusBlock.Information = 0LL;
    }
    if ( v26 != -2147483643 && v26 != -1073741789 )
    {
      EaLength = IoStatusBlock.Information;
      goto LABEL_54;
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  BaseSetLastNTError(3221225495LL);
  return -1LL;
}
