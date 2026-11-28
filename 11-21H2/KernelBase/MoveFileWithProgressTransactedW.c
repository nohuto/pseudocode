/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x1800753C0
 * Callers:
 *     MoveFileWithProgressW @ 0x180075380 (MoveFileWithProgressW.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x1800746B0 (SetFileAttributesW.c)
 *     DeleteFileW @ 0x18008B9B0 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x180090990 (BasepNotifyTrackingService.c)
 *     BasepMoveFileDelayed @ 0x1800AE9E8 (BasepMoveFileDelayed.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        HANDLE TransactionHandle)
{
  char v8; // r12
  NTSTATUS v9; // eax
  int v10; // ebx
  char *v11; // rax
  _QWORD *v12; // rbx
  NTSTATUS v13; // ecx
  int v14; // edx
  int v15; // eax
  WCHAR *Heap; // r14
  HANDLE CurrentTransaction; // rdi
  unsigned __int8 v18; // bl
  NTSTATUS v19; // edi
  __int64 v21; // [rsp+38h] [rbp-190h]
  unsigned __int8 v22; // [rsp+80h] [rbp-148h]
  HANDLE FileHandle; // [rsp+88h] [rbp-140h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-138h] BYREF
  HANDLE hObject; // [rsp+A0h] [rbp-128h] BYREF
  HANDLE v26; // [rsp+A8h] [rbp-120h] BYREF
  NTSTATUS v27; // [rsp+B0h] [rbp-118h]
  _UNICODE_STRING NtPathName; // [rsp+B8h] [rbp-110h] BYREF
  int FileInformation; // [rsp+C8h] [rbp-100h] BYREF
  int v30; // [rsp+CCh] [rbp-FCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+E0h] [rbp-E8h]
  __int64 v33; // [rsp+E8h] [rbp-E0h]
  __int64 v34; // [rsp+F0h] [rbp-D8h]
  HANDLE v35; // [rsp+F8h] [rbp-D0h]
  int v36[2]; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+108h] [rbp-C0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp-B8h] BYREF
  int v39; // [rsp+140h] [rbp-88h] BYREF
  __int64 v40; // [rsp+148h] [rbp-80h]
  __int64 v41; // [rsp+150h] [rbp-78h]
  _BYTE v42[40]; // [rsp+158h] [rbp-70h] BYREF

  v34 = a4;
  v33 = a3;
  FileHandle = (HANDLE)-1LL;
  v22 = 0;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v13 = -1073741771;
    goto LABEL_20;
  }
  v8 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
    goto LABEL_39;
  if ( (a5 & 0x14) == 0x14 )
  {
    v13 = -1073741811;
    goto LABEL_20;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  if ( v9 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v9 + 1073741772) <= 0xF )
    {
      v14 = 32833;
      if ( _bittest(&v14, v9 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v10 = -1073741811;
        goto LABEL_10;
      }
    }
    v10 = -1073741811;
    if ( v9 != -1073741811 )
      goto LABEL_18;
    goto LABEL_44;
  }
  v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
  if ( v9 >= 0 || v9 == -1073741822 )
  {
    v10 = -1073741811;
  }
  else
  {
    v10 = -1073741811;
    if ( v9 != -1073741811 )
      goto LABEL_19;
  }
  if ( v9 >= 0 && (FileInformation & 0x400) != 0 && (unsigned int)(v30 + 2147483613) > 3 )
  {
    if ( (unsigned int)(v30 + 1610612733) > 0x1A || (v15 = 67109377, !_bittest(&v15, v30 + 1610612733)) )
    {
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
LABEL_44:
      v9 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
LABEL_18:
      if ( v9 < 0 )
      {
LABEL_19:
        v13 = v9;
LABEL_20:
        BaseSetLastNTError(v13);
        goto LABEL_72;
      }
    }
  }
LABEL_10:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
      goto LABEL_12;
LABEL_39:
    v13 = -1073741766;
    goto LABEL_20;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_12:
  if ( (a5 & 4) != 0 )
  {
    if ( v8 && DestinationString.Length )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 2LL);
      if ( !Heap )
        goto LABEL_55;
      *Heap = 33;
      memcpy_0(Heap + 1, DestinationString.Buffer, DestinationString.Length);
      DestinationString.Length += 2;
      DestinationString.MaximumLength += 2;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      DestinationString.Buffer = Heap;
    }
    if ( RtlDetermineDosPathNameType_U(a1) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
      goto LABEL_56;
    v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, TransactionHandle);
    if ( v10 == -1073741772 )
    {
      v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, TransactionHandle);
      if ( v10 == -1073741670 )
        v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, TransactionHandle);
    }
    if ( v10 < 0 )
    {
LABEL_56:
      v13 = v10;
      goto LABEL_20;
    }
    v22 = 1;
    goto LABEL_72;
  }
  v11 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v12 = v11;
  P = v11;
  if ( !v11 )
  {
LABEL_55:
    v13 = -1073741801;
    goto LABEL_20;
  }
  memcpy_0(v11 + 20, DestinationString.Buffer, DestinationString.Length);
  *(_BYTE *)v12 = v8;
  v12[1] = 0LL;
  *((_DWORD *)v12 + 4) = DestinationString.Length;
  v27 = NtSetInformationFile(
          FileHandle,
          &IoStatusBlock,
          v12,
          DestinationString.Length + 24,
          (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v13 = v27;
  if ( v27 >= 0 )
  {
    v22 = 1;
    goto LABEL_72;
  }
  if ( v27 != -1073741612 && v27 != -1072103368 || (a5 & 2) == 0 )
    goto LABEL_20;
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v42, 0x28u, FileBasicInformation) >= 0
    && (v42[32] & 0x10) != 0 )
  {
    v13 = -1073741638;
    goto LABEL_20;
  }
  NtClose(FileHandle);
  FileHandle = (HANDLE)-1LL;
  v26 = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  v35 = CurrentTransaction;
  *(_QWORD *)v36 = BasepMoveFileCopyProgress;
  v37 = 0LL;
  v39 = a5;
  v40 = v33;
  v41 = v34;
  RtlSetCurrentTransaction(0LL);
  LODWORD(v21) = !(a5 & 1) | 0x804;
  v18 = BasepCopyFileExW(
          a1,
          a2,
          (LARGE_INTEGER)v36,
          (__int64)&v39,
          0LL,
          0LL,
          0LL,
          v21,
          0,
          &v26,
          &hObject,
          CurrentTransaction,
          0,
          0,
          0);
  v22 = v18;
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( v18 )
  {
    if ( v26 != (HANDLE)-1LL && hObject != (HANDLE)-1LL )
    {
      v19 = BasepNotifyTrackingService(&v26, &ObjectAttributes);
      if ( v19 < 0 && (a5 & 0x20) != 0 )
      {
        if ( hObject != (HANDLE)-1LL )
          CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
        DeleteFileW(a2);
        v18 = 0;
        v22 = 0;
        BaseSetLastNTError(v19);
      }
    }
  }
  if ( v26 != (HANDLE)-1LL )
  {
    CloseHandle(v26);
    v26 = (HANDLE)-1LL;
  }
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v18 && !DeleteFileW(a1) )
  {
    SetFileAttributesW(a1, 0x80u);
    DeleteFileW(a1);
  }
LABEL_72:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v22;
}
