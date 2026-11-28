/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x18007B190
 * Callers:
 *     MoveFileWithProgressW @ 0x18007B0E0 (MoveFileWithProgressW.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     BasepNotifyTrackingService @ 0x180066C60 (BasepNotifyTrackingService.c)
 *     SetFileAttributesW @ 0x180078D50 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     AssembleRegistryString @ 0x1800B5F48 (AssembleRegistryString.c)
 *     RetrieveFinalPathName @ 0x1800B605C (RetrieveFinalPathName.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     BasepMoveFileDelayed @ 0x180128E64 (BasepMoveFileDelayed.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *a6)
{
  const WCHAR *v8; // r12
  NTSTATUS v9; // ecx
  unsigned __int8 v10; // r14
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // ebx
  NTSTATUS v14; // ecx
  int v15; // edx
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  PVOID v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rax
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r14d
  __int16 v26; // ax
  unsigned __int64 v27; // r13
  _WORD *v28; // rax
  _WORD *v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rdx
  PVOID v32; // rsi
  char *Heap; // rax
  _QWORD *v34; // rbx
  HANDLE TransactionHandle; // rbx
  NTSTATUS v36; // ebx
  __int64 v38; // [rsp+38h] [rbp-1D0h]
  unsigned __int8 v39; // [rsp+80h] [rbp-188h]
  HANDLE FileHandle; // [rsp+88h] [rbp-180h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-178h] BYREF
  int i; // [rsp+A0h] [rbp-168h]
  NTSTATUS FinalPathName; // [rsp+A4h] [rbp-164h]
  _UNICODE_STRING NtPathName; // [rsp+B0h] [rbp-158h] BYREF
  HANDLE hObject; // [rsp+C0h] [rbp-148h] BYREF
  HANDLE v46; // [rsp+C8h] [rbp-140h] BYREF
  int v47; // [rsp+D0h] [rbp-138h]
  HANDLE Handle; // [rsp+D8h] [rbp-130h] BYREF
  PVOID P[2]; // [rsp+E0h] [rbp-128h] BYREF
  PVOID v50[2]; // [rsp+F0h] [rbp-118h] BYREF
  PVOID v51[2]; // [rsp+100h] [rbp-108h] BYREF
  PVOID v52; // [rsp+110h] [rbp-F8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp-F0h] BYREF
  __int64 v54; // [rsp+128h] [rbp-E0h]
  int FileInformation; // [rsp+130h] [rbp-D8h] BYREF
  int v56; // [rsp+134h] [rbp-D4h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+138h] [rbp-D0h] BYREF
  HANDLE v58; // [rsp+168h] [rbp-A0h]
  int v59[2]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v60; // [rsp+178h] [rbp-90h]
  int v61; // [rsp+180h] [rbp-88h] BYREF
  __int64 v62; // [rsp+188h] [rbp-80h]
  __int64 v63; // [rsp+190h] [rbp-78h]
  _BYTE v64[40]; // [rsp+198h] [rbp-70h] BYREF

  v54 = a4;
  v8 = a1;
  v46 = a1;
  v52 = a6;
  FileHandle = (HANDLE)-1LL;
  v39 = 0;
  Handle = (HANDLE)-1LL;
  FinalPathName = 0;
  v47 = 0;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v51 = 0LL;
  *(_OWORD *)v50 = 0LL;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v9 = -1073741771;
LABEL_4:
    BaseSetLastNTError(v9);
    goto LABEL_121;
  }
  v10 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(v8, &NtPathName, 0LL, 0LL) )
  {
    v9 = -1073741766;
    goto LABEL_4;
  }
  if ( (a5 & 0x14) == 0x14 )
  {
    v9 = -1073741811;
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  if ( v11 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v11 + 1073741772) <= 0xF )
    {
      v12 = 32833;
      if ( _bittest(&v12, v11 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v13 = -1073741811;
        goto LABEL_14;
      }
    }
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_24;
    goto LABEL_23;
  }
  v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
  if ( v11 >= 0 || v11 == -1073741822 )
  {
    v13 = -1073741811;
  }
  else
  {
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_25;
  }
  if ( v11 >= 0 && (FileInformation & 0x400) != 0 )
  {
    if ( (unsigned int)(v56 + 1610612733) > 0x1A || (v15 = 67109377, !_bittest(&v15, v56 + 1610612733)) )
    {
      if ( (unsigned int)(v56 + 2147483613) > 3 )
      {
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_23:
        v11 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
LABEL_24:
        if ( v11 >= 0 )
          goto LABEL_14;
LABEL_25:
        v14 = v11;
        goto LABEL_26;
      }
    }
  }
LABEL_14:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( !RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
    {
      v14 = -1073741766;
      goto LABEL_26;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( (a5 & 4) == 0 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v34 = Heap;
    v52 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 20, DestinationString.Buffer, DestinationString.Length);
      *(_BYTE *)v34 = v10;
      v34[1] = 0LL;
      *((_DWORD *)v34 + 4) = DestinationString.Length;
      FinalPathName = NtSetInformationFile(
                        FileHandle,
                        &IoStatusBlock,
                        v34,
                        DestinationString.Length + 24,
                        (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v52);
      v14 = FinalPathName;
      if ( FinalPathName >= 0 )
      {
        v39 = 1;
        goto LABEL_121;
      }
      if ( (FinalPathName == -1073741612 || FinalPathName == -1072103368) && (a5 & 2) != 0 )
      {
        if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v64, 0x28u, FileBasicInformation) < 0
          || (v64[32] & 0x10) == 0 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v46 = (HANDLE)-1LL;
          hObject = (HANDLE)-1LL;
          TransactionHandle = RtlGetCurrentTransaction();
          v58 = TransactionHandle;
          *(_QWORD *)v59 = BasepMoveFileCopyProgress;
          v60 = 0LL;
          v61 = a5;
          v62 = a3;
          v63 = v54;
          RtlSetCurrentTransaction(0LL);
          LODWORD(v38) = !(a5 & 1) | 0x804;
          v39 = BasepCopyFileExW(
                  (__int64)v8,
                  a2,
                  v59,
                  (__int64)&v61,
                  0LL,
                  0LL,
                  0LL,
                  v38,
                  0,
                  &v46,
                  &hObject,
                  TransactionHandle,
                  0,
                  0,
                  0);
          RtlSetCurrentTransaction(TransactionHandle);
          if ( v39 )
          {
            if ( v46 != (HANDLE)-1LL && hObject != (HANDLE)-1LL )
            {
              v36 = BasepNotifyTrackingService(&v46, &ObjectAttributes, (__int64)hObject, (__int64)&DestinationString);
              if ( v36 < 0 && (a5 & 0x20) != 0 )
              {
                if ( hObject != (HANDLE)-1LL )
                  CloseHandle(hObject);
                hObject = (HANDLE)-1LL;
                DeleteFileW(a2);
                v39 = 0;
                BaseSetLastNTError(v36);
              }
            }
          }
          if ( v46 != (HANDLE)-1LL )
          {
            CloseHandle(v46);
            v46 = (HANDLE)-1LL;
          }
          if ( hObject != (HANDLE)-1LL )
          {
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
          }
          if ( v39 && !DeleteFileW(v8) )
          {
            SetFileAttributesW(v8, 0x80u);
            DeleteFileW(v8);
          }
          goto LABEL_121;
        }
        v14 = -1073741638;
      }
    }
    else
    {
      v14 = -1073741801;
    }
LABEL_26:
    BaseSetLastNTError(v14);
    goto LABEL_121;
  }
  if ( (NtCurrentPeb()->AppCompatFlags.QuadPart & 0x800000000LL) != 0 )
  {
    *(_UNICODE_STRING *)v51 = NtPathName;
    NtPathName.Buffer = 0LL;
    AssembleRegistryString(v51, 48LL, 0LL, &NtPathName);
    if ( DestinationString.Length )
    {
      *(_UNICODE_STRING *)v50 = DestinationString;
      DestinationString.Buffer = 0LL;
      AssembleRegistryString(v50, 48LL, v10, &DestinationString);
    }
    goto LABEL_80;
  }
  if ( FileHandle == (HANDLE)-1LL )
  {
    v16 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
    v17 = (__int64)FileHandle;
    if ( v16 < 0 )
      v17 = -1LL;
    FileHandle = (HANDLE)v17;
  }
  if ( a2 )
  {
    v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.MaximumLength + 2LL);
    P[1] = v18;
    if ( v18 )
    {
      memcpy_0(v18, DestinationString.Buffer, DestinationString.Length);
      v19 = DestinationString.Length >> 1;
      for ( i = v19; v19; i = v20 )
      {
        v20 = v19 - 1;
        if ( *((_WORD *)P[1] + v20) == 92 )
          break;
        --v19;
      }
      v21 = 2LL * v19;
      *(_WORD *)((char *)P[1] + v21) = 0;
      LOWORD(P[0]) = 2 * v19;
      WORD1(P[0]) = v21 + 2;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v22 = NtOpenFile(&Handle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
      v23 = (__int64)Handle;
      if ( v22 < 0 )
        v23 = -1LL;
      Handle = (HANDLE)v23;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
      *(_OWORD *)P = 0LL;
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    FinalPathName = RetrieveFinalPathName(FileHandle, (PUNICODE_STRING)v51);
  if ( Handle != (HANDLE)-1LL )
  {
    v47 = RetrieveFinalPathName(Handle, (PUNICODE_STRING)P);
    if ( v47 )
    {
      v24 = (DestinationString.Length >> 1) - 1;
      i = (DestinationString.Length >> 1) - 1;
      while ( DestinationString.Buffer[v24] != 92 )
      {
        v24 = (unsigned int)(v24 - 1);
        i = v24;
      }
      if ( (unsigned int)v24 <= 6 )
      {
        LODWORD(v24) = v24 + 1;
        i = v24;
      }
      hObject = (HANDLE)(unsigned int)v24;
      v25 = (DestinationString.Length >> 1) - v24;
      LODWORD(v54) = v25;
      v26 = 2 * ((DestinationString.Length >> 1) - v24);
      v27 = (unsigned __int16)(LOWORD(P[0]) + v26);
      LOWORD(v50[0]) = LOWORD(P[0]) + v26;
      WORD1(v50[0]) = v27 + 2;
      v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(v27 + 2));
      v29 = v28;
      v50[1] = v28;
      if ( v28 )
      {
        memcpy_0(v28, P[1], LOWORD(P[0]));
        memcpy_0(&v29[(unsigned __int64)LOWORD(P[0]) >> 1], &DestinationString.Buffer[(_QWORD)hObject], 2LL * v25);
        v29[v27 >> 1] = 0;
      }
      else
      {
        v47 = 0;
      }
      v8 = (const WCHAR *)v46;
      v10 = a5 & 1;
    }
    if ( P[1] )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  }
  if ( FileHandle != (HANDLE)-1LL && FinalPathName )
  {
    v30 = 49LL;
LABEL_73:
    AssembleRegistryString(v51, v30, 0LL, &NtPathName);
    goto LABEL_74;
  }
  if ( NtPathName.Length )
  {
    *(_UNICODE_STRING *)v51 = NtPathName;
    NtPathName.Buffer = 0LL;
    v30 = 50LL;
    goto LABEL_73;
  }
LABEL_74:
  if ( Handle != (HANDLE)-1LL && v47 )
  {
    v31 = 49LL;
LABEL_79:
    AssembleRegistryString(v50, v31, v10, &DestinationString);
    goto LABEL_80;
  }
  if ( DestinationString.Length )
  {
    *(_UNICODE_STRING *)v50 = DestinationString;
    DestinationString.Buffer = 0LL;
    v31 = 50LL;
    goto LABEL_79;
  }
LABEL_80:
  if ( v51[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v51[1]);
  if ( v50[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50[1]);
  if ( NtPathName.Buffer && (!a2 || DestinationString.Buffer) )
  {
    if ( RtlDetermineDosPathNameType_U(v8) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
      goto LABEL_94;
    v32 = v52;
    v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, v52);
    if ( v13 == -1073741772 )
    {
      v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, v32);
      if ( v13 == -1073741670 )
        v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, v32);
    }
  }
  else
  {
    v13 = -1073741670;
  }
  if ( v13 < 0 )
  {
LABEL_94:
    BaseSetLastNTError(v13);
    goto LABEL_121;
  }
  v39 = 1;
LABEL_121:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v39;
}
