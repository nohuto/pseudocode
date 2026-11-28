/*
 * XREFs of GetDiskSpaceInformationWCOS @ 0x180192C90
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     GetDiskSpaceInformationW @ 0x180192AC0 (GetDiskSpaceInformationW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

unsigned int __fastcall GetDiskSpaceInformationWCOS(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v7; // r15
  HRESULT DiskSpaceInformationW; // edi
  unsigned __int64 v9; // r13
  HANDLE FileW; // rbx
  signed int LastErrorValue; // ecx
  PCWSTR *v13; // r12
  NTSTATUS v14; // eax
  ULONGLONG v15; // rcx
  ULONGLONG v16; // rdx
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-C0h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING Value; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  DISK_SPACE_INFORMATION diskSpaceInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[528]; // [rsp+E0h] [rbp-20h] BYREF

  v3 = 0;
  pulDeviceFamily = 0;
  OutBuffer = 0LL;
  *(_DWORD *)(&Value.MaximumLength + 1) = 0;
  v7 = -1LL;
  DiskSpaceInformationW = 0;
  v9 = -1LL;
  DestinationString = 0LL;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( ((pulDeviceFamily - 10) & 0xFFFFFFF9) != 0 || pulDeviceFamily == 12 )
    return -2147024846;
  if ( a2 )
  {
    FileW = CreateFileW(L"\\\\.\\PhysicalDrive0", 0x80000000, 3u, 0LL, 3u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
LABEL_5:
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0 )
        return (unsigned __int16)LastErrorValue | 0x80070000;
      return LastErrorValue;
    }
    if ( !DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      CloseHandle(FileW);
      goto LABEL_5;
    }
    CloseHandle(FileW);
    v3 = 0;
    *a2 = OutBuffer;
  }
  if ( !a1 && !a3 )
    return 0;
  v13 = (PCWSTR *)&VolumeList;
  while ( v3 < 2 )
  {
    memset_0(&diskSpaceInfo, 0, sizeof(diskSpaceInfo));
    memset_0(v23, 0, 0x208uLL);
    RtlInitUnicodeString(&DestinationString, *v13);
    *(_DWORD *)&Value.Length = 34078720;
    Value.Buffer = (PWCH)v23;
    v14 = RtlQueryEnvironmentVariable_U(0LL, &DestinationString, &Value);
    if ( v14 < 0 )
      return v14 | 0x10000000;
    DiskSpaceInformationW = GetDiskSpaceInformationW(Value.Buffer, &diskSpaceInfo);
    if ( DiskSpaceInformationW < 0 )
      return DiskSpaceInformationW;
    ++v3;
    ++v13;
    v15 = diskSpaceInfo.ActualAvailableAllocationUnits
        * diskSpaceInfo.SectorsPerAllocationUnit
        * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    v16 = diskSpaceInfo.CallerAvailableAllocationUnits
        * diskSpaceInfo.SectorsPerAllocationUnit
        * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    if ( v7 < v15 )
      v15 = v7;
    v7 = v15;
    if ( v9 < v16 )
      v16 = v9;
    v9 = v16;
  }
  if ( a3 )
    *a3 = v7;
  if ( a1 )
    *a1 = v9;
  return DiskSpaceInformationW;
}
