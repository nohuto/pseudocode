/*
 * XREFs of GetDriveTypeW @ 0x1800427A0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18003EB28 (GetVolumePathNameInternalW.c)
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x1800425AC (BasepGetVolumeNameForVolumeMountPoint.c)
 *     GetDriveTypeA @ 0x1800881C0 (GetDriveTypeA.c)
 *     DeleteVolumeMountPointW @ 0x1800B3B50 (DeleteVolumeMountPointW.c)
 * Callees:
 *     IsThisARootDirectory @ 0x180015A48 (IsThisARootDirectory.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

UINT __stdcall GetDriveTypeW(LPCWSTR lpRootPathName)
{
  UINT v1; // ebx
  WCHAR *v3; // rsi
  __int64 v4; // rax
  WCHAR v5; // ax
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rcx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  const WCHAR *v13; // rcx
  PWCH Buffer; // r15
  NTSTATUS v15; // r14d
  int v16; // ecx
  int v17; // ecx
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int FsInformation; // [rsp+48h] [rbp-B8h] BYREF
  char FsInformation_4; // [rsp+4Ch] [rbp-B4h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-40h]
  wchar_t Destination[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v28; // [rsp+D4h] [rbp-2Ch]
  WCHAR SourceString[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v1 = 0;
  if ( lpRootPathName )
  {
    if ( lpRootPathName == (LPCWSTR)-1LL )
      return 0;
    v3 = (WCHAR *)lpRootPathName;
    v4 = -1LL;
    do
      ++v4;
    while ( lpRootPathName[v4] );
    if ( v4 == 2 && (unsigned __int16)(RtlUpcaseUnicodeChar(*lpRootPathName) - 65) <= 0x19u && lpRootPathName[1] == 58 )
    {
      wcsncpy_s(Destination, 0x104uLL, lpRootPathName, 2uLL);
      v3 = Destination;
      v28 = 92;
    }
  }
  else
  {
    v3 = Destination;
    if ( RtlGetCurrentDirectory_U(0x208u, Destination) > 6 )
      HIWORD(v28) = 0;
  }
  v5 = RtlUpcaseUnicodeChar(*v3);
  v6 = v5;
  if ( (unsigned __int16)(v5 - 65) > 0x19u || v3[1] != 58 || v3[2] != 92 || v3[3] )
    goto LABEL_17;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDeviceMap, ProcessInformation, 0x24u, 0LL) < 0 )
  {
    memset(ProcessInformation, 0, sizeof(ProcessInformation));
    v26 = 0LL;
  }
  v7 = ProcessInformation[0];
  v8 = (unsigned int)(v6 - 65);
  if ( !_bittest(&v7, v8) )
    goto LABEL_17;
  v9 = *((unsigned __int8 *)ProcessInformation + v8 + 4);
  if ( !v9 )
    return 0;
  v10 = v9 - 2;
  if ( !v10 )
    return 2;
  v11 = v10 - 1;
  if ( !v11 )
    return 3;
  v16 = v11 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( !v17 )
      return 5;
    if ( v17 == 1 )
      return 6;
LABEL_17:
    v13 = L"\\";
    if ( lpRootPathName )
      v13 = v3;
    if ( !RtlDosPathNameToNtPathName_U(v13, &NtPathName, 0LL, 0LL) )
      return 1;
    Buffer = NtPathName.Buffer;
    if ( NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 1] != 92 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      return 1;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    NtPathName.Length -= 2;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &NtPathName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
    if ( v15 == -1073741638 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(lpRootPathName, SourceString, 0x104u, 0LL) )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        DestinationString.Buffer[1] = 63;
        DestinationString.Length -= 2;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      }
    }
    else
    {
      NtPathName.Length += 2;
      if ( (unsigned int)IsThisARootDirectory(0LL, &NtPathName) )
      {
LABEL_25:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        if ( v15 >= 0 )
        {
          if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
          {
            if ( (FsInformation_4 & 0x10) != 0 )
              goto LABEL_47;
            if ( FsInformation >= 2 )
            {
              if ( FsInformation <= 3 )
              {
                v1 = 5;
                goto LABEL_33;
              }
              if ( FsInformation > 6 )
              {
                if ( FsInformation <= 8 )
                {
                  v1 = ((FsInformation_4 & 1) == 0) + 2;
                  goto LABEL_33;
                }
                if ( FsInformation != 18 && FsInformation != 20 )
                {
                  if ( FsInformation == 36 )
                    v1 = 6;
                  goto LABEL_33;
                }
LABEL_47:
                v1 = 4;
              }
            }
          }
LABEL_33:
          NtClose(FileHandle);
          return v1;
        }
        return 1;
      }
      NtPathName.Length -= 2;
      if ( v15 >= 0 )
        NtClose(FileHandle);
    }
    v15 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
    goto LABEL_25;
  }
  return 4;
}
