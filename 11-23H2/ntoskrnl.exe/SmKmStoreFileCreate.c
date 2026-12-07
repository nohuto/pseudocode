/*
 * XREFs of SmKmStoreFileCreate
 * Callers:
 *     SmcCacheStart
 * Callees:
 *     __security_check_cookie
 *     IoRegisterPlugPlayNotification
 *     IoSetThreadHardErrorMode
 *     KeWaitForSingleObject
 *     memset
 *     SmKmFileInfoCleanup
 *     SmKmStoreFileCreateForIoType
 *     SmKmStoreFileDelete
 *     SmKmStoreFileGetExtents
 *     SmKmStoreFileOpenVolume
 *     SmKmStoreFileWriteHeader
 *     ZwQueryInformationFile
 *     ZwQueryVolumeInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall SmKmStoreFileCreate(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 *a5,
        int a6,
        PVOID a7,
        int *a8,
        _OWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        __int64 a12)
{
  char *v12; // r13
  int v16; // r15d
  __int64 v17; // r9
  HANDLE *v18; // rdi
  HANDLE v19; // r14
  char *v20; // rsi
  __int64 v21; // rax
  int Status; // ebx
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  unsigned int v25; // r13d
  __int128 v26; // xmm1
  _OWORD *v27; // rax
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  _DWORD *v30; // rcx
  int FileInformationClass; // [rsp+20h] [rbp-E0h]
  int Context; // [rsp+28h] [rbp-D8h]
  BOOLEAN EnableHardErrors; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+64h] [rbp-9Ch] BYREF
  int v38; // [rsp+6Ch] [rbp-94h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v40; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+84h] [rbp-7Ch]
  __int64 FileInformation; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  PVOID NotificationEntry; // [rsp+98h] [rbp-68h] BYREF
  HANDLE FileHandle[8]; // [rsp+A0h] [rbp-60h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+E0h] [rbp-20h]
  _OWORD *v47; // [rsp+E8h] [rbp-18h]
  _DWORD *v48; // [rsp+F0h] [rbp-10h]
  _DWORD *v49; // [rsp+F8h] [rbp-8h]
  __int64 *v50; // [rsp+100h] [rbp+0h]
  int *v51; // [rsp+108h] [rbp+8h]
  __int64 v52; // [rsp+110h] [rbp+10h]
  __int128 FsInformation; // [rsp+118h] [rbp+18h] BYREF
  __int64 v54; // [rsp+128h] [rbp+28h]
  __int128 v55; // [rsp+130h] [rbp+30h] BYREF
  __int64 v56; // [rsp+140h] [rbp+40h]

  v12 = 0LL;
  v47 = a9;
  v48 = a10;
  v49 = a11;
  v52 = a12;
  DriverObject = PnpDriverObject;
  v56 = 0LL;
  v54 = 0LL;
  v41 = a4;
  v40 = a3;
  v50 = a5;
  v51 = a8;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v55 = 0LL;
  v43 = 0LL;
  FsInformation = 0LL;
  v37 = 0LL;
  NotificationEntry = 0LL;
  memset(FileHandle, 0, sizeof(FileHandle));
  v16 = *a8;
  v38 = 0;
  v36 = v16;
  EnableHardErrors = IoSetThreadHardErrorMode(0);
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    v18 = (HANDLE *)((unsigned __int64)a2 & 0xFFFFFFFFFFFFFFFEuLL);
    v19 = *v18;
    v20 = (char *)v18[1];
    FileHandle[5] = v18[5];
    FileHandle[0] = v19;
    FileHandle[1] = v20;
    memset(v18, 0, 0x40uLL);
    a2 = 0LL;
    v21 = -1LL;
    v12 = v20;
  }
  else
  {
    v21 = *a5;
    v20 = (char *)FileHandle[1];
    v19 = FileHandle[0];
  }
  v35 = v21;
  if ( a4 > a3 )
  {
    Status = -1073741811;
    goto LABEL_40;
  }
  if ( a2 )
  {
    Status = SmKmStoreFileCreateForIoType(FileHandle, a2, &v36, v17, FileInformationClass);
    if ( Status < 0 )
    {
      goto LABEL_40;
    }
    v19 = FileHandle[0];
    v38 = 1;
    FileInformation = v35;
    v23 = ZwSetInformationFile(FileHandle[0], &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    v20 = (char *)FileHandle[1];
    Status = v23;
    if ( v23 == STATUS_PENDING )
    {
      KeWaitForSingleObject((char *)FileHandle[1] + 152, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status < 0 )
    {
LABEL_39:
      SmKmStoreFileDelete((__int64)FileHandle);
      goto LABEL_40;
    }
    v16 = v36;
    if ( v36 )
    {
      v43 = v35;
      v24 = ZwSetInformationFile(v19, &IoStatusBlock, &v43, 8u, FileValidDataLengthInformation);
      if ( v24 == STATUS_PENDING )
      {
        KeWaitForSingleObject(v20 + 152, Executive, 0, 0, 0LL);
        v24 = IoStatusBlock.Status;
      }
      if ( v24 < 0 )
      {
        HIDWORD(v37) = 1;
      }
    }
LABEL_20:
    v25 = v40;
    if ( v35 / v40 < 0xFFFFFFFFLL )
    {
      Status = ZwQueryVolumeInformationFile(v19, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(v20 + 152, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        if ( !HIDWORD(v54)
          || ((HIDWORD(v54) - 1) & HIDWORD(v54)) != 0
          || HIDWORD(v54) > v41
          || HIDWORD(v54) > v25
          || HIDWORD(v54) > 0x1000 )
        {
          Status = -1070071787;
        }
        else
        {
          Status = SmKmStoreFileGetExtents(
                     v19,
                     (__int64)v20,
                     &v35,
                     v25,
                     v41,
                     Context,
                     v16,
                     &v37,
                     (struct _PRIVILEGE_SET **)&FileHandle[6],
                     (unsigned int *)&FileHandle[7]);
          if ( Status >= 0 )
          {
            if ( v16
              || (Status = SmKmStoreFileOpenVolume(
                             (__int64)FileHandle[1],
                             &FileHandle[2],
                             (PDEVICE_OBJECT *)&FileHandle[3]),
                  Status >= 0) )
            {
              if ( !a2 || (Status = SmKmStoreFileWriteHeader((__int64)FileHandle, v16), Status >= 0) )
              {
                Status = IoRegisterPlugPlayNotification(
                           EventCategoryTargetDeviceChange,
                           0,
                           FileHandle[1],
                           DriverObject,
                           SmcVolumePnpNotification,
                           a7,
                           &NotificationEntry);
                if ( Status >= 0 )
                {
                  v26 = *(_OWORD *)&FileHandle[2];
                  FileHandle[4] = NotificationEntry;
                  v27 = v47;
                  *v47 = *(_OWORD *)FileHandle;
                  v28 = *(_OWORD *)&FileHandle[4];
                  v27[1] = v26;
                  v29 = *(_OWORD *)&FileHandle[6];
                  v27[2] = v28;
                  v27[3] = v29;
                  memset(FileHandle, 0, sizeof(FileHandle));
                  Status = 0;
                  *v48 = HIDWORD(v54);
                  *v49 = v37;
                  *v50 = v35;
                  v30 = (_DWORD *)v52;
                  *v51 = v16;
                  *v30 = HIDWORD(v37);
                  goto LABEL_40;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      Status = -1073741811;
    }
    if ( !v38 )
    {
      goto LABEL_40;
    }
    goto LABEL_39;
  }
  Status = ZwQueryInformationFile(v19, &IoStatusBlock, &v55, 0x18u, FileStandardInformation);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(v12 + 152, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v35 = *((_QWORD *)&v55 + 1);
    goto LABEL_20;
  }
LABEL_40:
  SmKmFileInfoCleanup((__int64)FileHandle);
  IoSetThreadHardErrorMode(EnableHardErrors);
  return (unsigned int)Status;
}
