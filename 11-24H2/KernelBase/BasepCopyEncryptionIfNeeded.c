/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x1800D18A0
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F50 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     BasepCopyFileCallback @ 0x1800D1DF0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D2050 (BaseMarkFileForDelete.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     BasepBaseCopyStreamStartActivity @ 0x180124C10 (BasepBaseCopyStreamStartActivity.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180127898 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x18012CAE0 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyEncryptionIfNeeded(
        __int64 a1,
        __int64 a2,
        HANDLE *a3,
        _OBJECT_ATTRIBUTES *a4,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        int a8,
        int a9,
        _BYTE *a10,
        int a11,
        __int16 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 *a16,
        int a17,
        GUID *a18)
{
  unsigned int v19; // ebx
  BOOL v20; // ecx
  int v21; // edx
  __int64 v22; // r13
  int v23; // r9d
  int v24; // r8d
  int v25; // r15d
  int v26; // eax
  int v27; // r15d
  bool v28; // cl
  bool v29; // al
  bool v30; // zf
  int v31; // eax
  int v32; // eax
  unsigned int v33; // eax
  __int64 v35; // rcx
  int v36; // [rsp+B8h] [rbp-158h]
  int v37; // [rsp+BCh] [rbp-154h]
  int v38; // [rsp+C4h] [rbp-14Ch] BYREF
  int v39; // [rsp+C8h] [rbp-148h] BYREF
  int v40; // [rsp+CCh] [rbp-144h] BYREF
  int v41; // [rsp+D0h] [rbp-140h] BYREF
  unsigned int v42; // [rsp+D4h] [rbp-13Ch] BYREF
  __int64 FsInformation; // [rsp+D8h] [rbp-138h] BYREF
  BOOL v44; // [rsp+E0h] [rbp-130h]
  int v45; // [rsp+E4h] [rbp-12Ch]
  int v46; // [rsp+E8h] [rbp-128h]
  __int64 v47; // [rsp+F0h] [rbp-120h]
  POBJECT_ATTRIBUTES ObjectAttributes[2]; // [rsp+F8h] [rbp-118h] BYREF
  __int64 v49; // [rsp+108h] [rbp-108h]
  LPGUID ActivityId; // [rsp+110h] [rbp-100h]
  GUID *v51; // [rsp+118h] [rbp-F8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+120h] [rbp-F0h] BYREF
  _OWORD FileInformation[2]; // [rsp+130h] [rbp-E0h] BYREF
  __int64 v54; // [rsp+150h] [rbp-C0h]
  char v55[32]; // [rsp+158h] [rbp-B8h] BYREF
  int *v56; // [rsp+178h] [rbp-98h]
  __int64 v57; // [rsp+180h] [rbp-90h]
  int *v58; // [rsp+188h] [rbp-88h]
  __int64 v59; // [rsp+190h] [rbp-80h]
  int *v60; // [rsp+198h] [rbp-78h]
  __int64 v61; // [rsp+1A0h] [rbp-70h]
  int *v62; // [rsp+1A8h] [rbp-68h]
  __int64 v63; // [rsp+1B0h] [rbp-60h]
  unsigned int *v64; // [rsp+1B8h] [rbp-58h]
  __int64 v65; // [rsp+1C0h] [rbp-50h]

  ObjectAttributes[0] = a4;
  FsInformation = a2;
  v49 = a1;
  v47 = a14;
  ActivityId = a18;
  v51 = a18;
  v19 = 0;
  v20 = 0;
  v44 = 0;
  v21 = 0;
  v45 = 0;
  IoStatusBlock = 0LL;
  v22 = *a16;
  memset(FileInformation, 0, sizeof(FileInformation));
  v54 = 0LL;
  v23 = 0;
  v36 = 0;
  v24 = 0;
  v37 = 0;
  if ( (a8 & 0x4000) != 0 && (a9 & 0x4000) != 0 && (*(_DWORD *)a10 & 0x4000) == 0 )
  {
    v28 = (*a10 & 4) == 0;
    v29 = (a8 & 0x10) != 0;
    v30 = !v28 || !v29;
    v20 = v28 && v29;
    v44 = !v30;
  }
  else if ( (a8 & 0x4000) == 0 && (*(_DWORD *)a10 & 0x4000) != 0 && (a12 & 0x200) != 0 )
  {
    v21 = 1;
  }
  v25 = a13;
  if ( a13 != 3 && !v21 && !v20 )
    goto LABEL_7;
  v26 = *(_DWORD *)a10;
  if ( (*(_DWORD *)a10 & 1) != 0 )
  {
    v45 = 1;
    LODWORD(v54) = v26 & 0xFFFFFFFE;
    v27 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v27 < 0 )
    {
LABEL_13:
      BaseMarkFileForDelete(*a3);
      BaseSetLastNTError(v27);
      v25 = a13;
      goto LABEL_57;
    }
    v25 = a13;
  }
  NtClose(*a3);
  *a3 = (HANDLE)-1LL;
  if ( v25 == 3 )
  {
    if ( (*(_DWORD *)a10 & 0x4000) != 0 )
    {
      v31 = EfsClientDecryptFile(FsInformation, 0LL);
      v37 = v31;
      v46 = v31;
    }
    else
    {
      v31 = 0;
    }
    if ( !v31 )
      v36 = ProtectFileToIdentity(FsInformation, v47, 1LL);
  }
  else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
  {
    BasepCopyEncryption(FsInformation, v44, a10);
  }
  v32 = NtCreateFile(
          a3,
          DesiredAccess,
          ObjectAttributes[0],
          &IoStatusBlock,
          0LL,
          a9 & a8 & 0x5AFFB7,
          ShareAccess,
          1u,
          CreateOptions,
          0LL,
          0);
  if ( v32 < 0 )
  {
    *a3 = (HANDLE)-1LL;
    BaseSetLastNTError(v32);
    goto LABEL_57;
  }
  if ( v45 )
  {
    LODWORD(v54) = v54 | 1;
    v27 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v27 < 0 )
      goto LABEL_13;
    v25 = a13;
  }
  v23 = v36;
  v24 = v37;
LABEL_7:
  if ( v25 == 3 && (v24 || v23 < 0) )
    goto LABEL_37;
  if ( v25 || (a8 & 0x4000) == 0 || (*(_DWORD *)a10 & 0x4000) != 0 || (a12 & 8) != 0 )
    goto LABEL_10;
  if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy() )
  {
    *(_OWORD *)ObjectAttributes = 0LL;
    FsInformation = 0LL;
    if ( NtQueryVolumeInformationFile(
           *a3,
           (PIO_STATUS_BLOCK)ObjectAttributes,
           &FsInformation,
           8u,
           FileFsDeviceInformation) >= 0
      && (FsInformation & 0x1000000000LL) != 0 )
    {
      v19 = 1;
    }
  }
  if ( v19 )
    goto LABEL_10;
  if ( v22 && *(_QWORD *)(v22 + 144) && (a12 & 0x10) != 0 )
  {
    if ( (a11 & 0x20000) != 0 )
      v33 = (a9 & 0x4000) != 0 ? ((*a10 & 4) != 0 ? 21 : 12) : 12;
    else
      v33 = 11;
    *(_DWORD *)(v22 + 20) = 0;
    *(_DWORD *)(v22 + 24) = 6000;
    *(_QWORD *)(v22 + 64) = 0LL;
    *(_QWORD *)(v22 + 32) = v49;
    *(_QWORD *)(v22 + 40) = a3;
    if ( (unsigned int)BasepCopyFileCallback(v33) )
      v19 = 1;
  }
  if ( v19 )
  {
LABEL_10:
    v19 = 1;
  }
  else
  {
LABEL_37:
    BaseMarkFileForDelete(*a3);
    RtlSetLastWin32Error(0x1770u);
  }
LABEL_57:
  if ( (unsigned int)(v25 - 2) <= 1 || a15 )
  {
    if ( ActivityId && !ActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(ActivityId);
    if ( (unsigned int)dword_1803ADC08 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1803ADC08, 0x400000000000LL) )
    {
      v38 = v25;
      v56 = &v38;
      v57 = 4LL;
      v39 = v36;
      v58 = &v39;
      v59 = 4LL;
      v40 = a17;
      v60 = &v40;
      v61 = 4LL;
      v41 = a15;
      v62 = &v41;
      v63 = 4LL;
      v42 = v19;
      v64 = &v42;
      v65 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(v35, byte_180368BCE, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v55);
    }
  }
  return v19;
}
