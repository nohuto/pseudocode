/*
 * XREFs of GetDiskSpaceInformationWCOS @ 0x180179150
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     GetDiskSpaceInformationW @ 0x180178F90 (GetDiskSpaceInformationW.c)
 */

HRESULT __fastcall GetDiskSpaceInformationWCOS(ULONGLONG *a1, _QWORD *a2, ULONGLONG *a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  HANDLE FileW; // rbx
  struct _TEB *v9; // rcx
  HRESULT result; // eax
  unsigned int v11; // r15d
  PCWSTR *v12; // rbx
  NTSTATUS v13; // eax
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rdx
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-C0h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING Value; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  DISK_SPACE_INFORMATION diskSpaceInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[528]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = -1LL;
  OutBuffer = 0LL;
  v7 = -1LL;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( ((pulDeviceFamily - 10) & 0xFFFFFFF9) != 0 || pulDeviceFamily == 12 )
    return -2147024846;
  if ( a2 )
  {
    FileW = CreateFileW(L"\\\\.\\PhysicalDrive0", 0x80000000, 3u, 0LL, 3u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
      goto LABEL_5;
    if ( !DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      CloseHandle(FileW);
LABEL_5:
      v9 = NtCurrentTeb();
      if ( (int)v9->LastErrorValue > 0 )
        return LOWORD(v9->LastErrorValue) | 0x80070000;
      else
        return v9->LastErrorValue;
    }
    CloseHandle(FileW);
    *a2 = OutBuffer;
  }
  if ( !a1 && !a3 )
    return 0;
  v11 = 0;
  v12 = (PCWSTR *)&VolumeList;
  do
  {
    memset_0(&diskSpaceInfo, 0, sizeof(diskSpaceInfo));
    memset_0(v22, 0, 0x208uLL);
    RtlInitUnicodeString(&DestinationString, *v12);
    *(_DWORD *)&Value.Length = 34078720;
    Value.Buffer = (PWCH)v22;
    v13 = RtlQueryEnvironmentVariable_U(0LL, &DestinationString, &Value);
    if ( v13 < 0 )
      return v13 | 0x10000000;
    result = GetDiskSpaceInformationW(Value.Buffer, &diskSpaceInfo);
    if ( result < 0 )
      return result;
    v14 = diskSpaceInfo.ActualAvailableAllocationUnits
        * diskSpaceInfo.SectorsPerAllocationUnit
        * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    if ( v6 < v14 )
      v14 = v6;
    v15 = diskSpaceInfo.CallerAvailableAllocationUnits
        * diskSpaceInfo.SectorsPerAllocationUnit
        * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    v6 = v14;
    if ( v7 < v15 )
      v15 = v7;
    ++v11;
    ++v12;
    v7 = v15;
  }
  while ( v11 < 2 );
  if ( a3 )
    *a3 = v14;
  if ( a1 )
    *a1 = v15;
  return result;
}
