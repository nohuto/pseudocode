/*
 * XREFs of BiCreatePartitionDevice
 * Callers:
 *     BiConvertNtDeviceToBootEnvironment
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     BiConvertNtDeviceToBootEnvironment
 *     BiCreateFileDeviceElement
 *     BiGetDriveLayoutInformation
 *     BiGetPartitionInformation
 *     BiGetPartitionVhdFilePath
 *     BiGetPhysicalDriveName
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     RtlInitUnicodeString
 *     wcschr
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall BiCreatePartitionDevice(PCWSTR SourceString, int a2, _QWORD *a3, _DWORD *a4)
{
  void *v5; // r12
  WCHAR *v6; // rsi
  WCHAR *v7; // r13
  char *v8; // rdi
  ULONG *PartitionVhdFilePath; // rax
  __int128 v10; // xmm0
  int DriveLayoutInformation; // ebx
  __int128 v12; // xmm6
  unsigned int v13; // r15d
  SIZE_T v14; // rdx
  _OWORD *Pool2; // rax
  _OWORD *v16; // r14
  size_t v17; // r8
  __int128 v18; // xmm1
  int v19; // eax
  __int128 v20; // xmm0
  _DWORD *v21; // rcx
  int PhysicalDriveName; // eax
  wchar_t *v24; // rax
  wchar_t *v25; // rbx
  ULONG *v26; // rax
  int v27; // eax
  unsigned int Size; // [rsp+38h] [rbp-D0h]
  PVOID P; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  void *Src; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h]
  PCWSTR SourceStringa; // [rsp+60h] [rbp-A8h] BYREF
  void *v34; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v36; // [rsp+78h] [rbp-90h]
  _DWORD *v37; // [rsp+80h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v41[14]; // [rsp+D8h] [rbp-30h] BYREF

  v36 = a3;
  LODWORD(v32) = a2;
  v37 = a4;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  memset(v41, 0, 0x8CuLL);
  P = 0LL;
  FileHandle = 0LL;
  Src = 0LL;
  v34 = 0LL;
  Size = 0;
  DestinationString = 0LL;
  v5 = 0LL;
  LODWORD(v30) = 0;
  v6 = 0LL;
  SourceStringa = 0LL;
  v7 = 0LL;
  memset(&v41[9], 0, 0x48uLL);
  if ( (int)BiGetDriveLayoutInformation(SourceString, &P) < 0 )
  {
    PhysicalDriveName = BiGetPhysicalDriveName(SourceString, (wchar_t **)&SourceStringa);
    v7 = (WCHAR *)SourceStringa;
    DriveLayoutInformation = PhysicalDriveName;
    if ( PhysicalDriveName < 0 )
    {
      goto LABEL_42;
    }
    DriveLayoutInformation = BiGetDriveLayoutInformation(SourceStringa, &P);
    if ( DriveLayoutInformation < 0 )
    {
      goto LABEL_42;
    }
  }
  v8 = (char *)P;
  if ( (v32 & 0x40) != 0 )
  {
    goto LABEL_4;
  }
  PartitionVhdFilePath = BiGetPartitionVhdFilePath(SourceString);
  v6 = (WCHAR *)PartitionVhdFilePath;
  if ( !PartitionVhdFilePath )
  {
    goto LABEL_4;
  }
  if ( !wcsnicmp((const wchar_t *)PartitionVhdFilePath, L"\\Device\\HarddiskVolume", 0x16uLL) )
  {
    v24 = wcschr(v6 + 22, 0x5Cu);
    v25 = v24;
    if ( v24 )
    {
      *v24 = 0;
      v26 = BiGetPartitionVhdFilePath(v6);
      *v25 = 92;
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 'KDCB');
        DriveLayoutInformation = -1073741637;
LABEL_42:
        v8 = (char *)P;
        goto LABEL_24;
      }
    }
  }
  v27 = BiCreateFileDeviceElement(v6, &v34, (unsigned int *)&v30);
  v5 = v34;
  DriveLayoutInformation = v27;
  if ( v27 < 0 )
  {
    goto LABEL_22;
  }
  DriveLayoutInformation = BiConvertNtDeviceToBootEnvironment(v34, (unsigned int)v30, 0LL, &Src);
  if ( DriveLayoutInformation < 0 )
  {
    goto LABEL_22;
  }
  LODWORD(v41[11]) = 6;
  Size = *((_DWORD *)Src + 2);
LABEL_4:
  if ( *(_DWORD *)v8 )
  {
    if ( *(_DWORD *)v8 != 1 )
    {
LABEL_50:
      DriveLayoutInformation = -1073741811;
      goto LABEL_22;
    }
    v10 = *(_OWORD *)(v8 + 8);
    DWORD1(v41[11]) = 0;
    *(_OWORD *)((char *)&v41[11] + 8) = v10;
  }
  else
  {
    DWORD2(v41[11]) = *((_DWORD *)v8 + 2);
    DWORD1(v41[11]) = 1;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DriveLayoutInformation = ZwOpenFile(
                             &FileHandle,
                             0x80100000,
                             &ObjectAttributes,
                             &IoStatusBlock,
                             FILE_SHARE_READ|FILE_SHARE_WRITE,
                             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( DriveLayoutInformation >= 0 )
  {
    DriveLayoutInformation = BiGetPartitionInformation(FileHandle, *(_DWORD *)v8, v41);
    if ( DriveLayoutInformation >= 0 )
    {
      if ( !LODWORD(v41[0]) )
      {
        *(_QWORD *)&v41[10] = *((_QWORD *)&v41[0] + 1);
        v12 = v41[10];
        goto LABEL_12;
      }
      if ( LODWORD(v41[0]) == 1 )
      {
        v12 = v41[3];
LABEL_12:
        v13 = Size + 56;
        v14 = Size + 56;
        if ( Size + 56 <= 0x48 )
        {
          v14 = 72LL;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v14, 'KDCB');
        v16 = Pool2;
        if ( Pool2 )
        {
          v17 = 72LL;
          if ( v13 > 0x48 )
          {
            v17 = v13;
          }
          memset(Pool2, 0, v17);
          v18 = v41[12];
          v19 = 72;
          LODWORD(v41[9]) = 6;
          if ( v13 > 0x48 )
          {
            v19 = Size + 56;
          }
          DWORD2(v41[9]) = v19;
          *v16 = v41[9];
          v20 = v41[11];
          v16[1] = v12;
          v16[2] = v20;
          *(_QWORD *)&v20 = *(_QWORD *)&v41[13];
          v16[3] = v18;
          *((_QWORD *)v16 + 8) = v20;
          if ( v6 )
          {
            memmove((char *)v16 + 56, Src, Size);
          }
          v21 = v37;
          *v36 = v16;
          *v21 = *((_DWORD *)v8 + 1);
        }
        else
        {
          DriveLayoutInformation = -1073741670;
        }
        goto LABEL_22;
      }
      goto LABEL_50;
    }
  }
LABEL_22:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
LABEL_24:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'KDCB');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'KDCB');
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'KDCB');
  }
  return (unsigned int)DriveLayoutInformation;
}
