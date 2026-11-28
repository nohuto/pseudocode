/*
 * XREFs of GetDiskSpaceInformationWCOS @ 0x18014CD30
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     GetDiskSpaceInformationW @ 0x18014CB70 (GetDiskSpaceInformationW.c)
 */

HRESULT __fastcall GetDiskSpaceInformationWCOS(ULONGLONG *a1, _QWORD *a2, ULONGLONG *a3)
{
  ULONGLONG v6; // rdi
  ULONGLONG v7; // rsi
  HANDLE FileW; // rbx
  struct _TEB *v9; // rcx
  HRESULT result; // eax
  unsigned int v11; // r12d
  PCWSTR *v12; // rbx
  ULONGLONG v13; // r13
  NTSTATUS v14; // eax
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesReturned[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 OutBuffer; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING Value; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  DISK_SPACE_INFORMATION diskSpaceInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[528]; // [rsp+E0h] [rbp-20h] BYREF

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
    if ( !DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &OutBuffer, 8u, BytesReturned, 0LL) )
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
    *(_QWORD *)BytesReturned = v7;
    v13 = v6;
    memset_0(&diskSpaceInfo, 0, sizeof(diskSpaceInfo));
    memset_0(v21, 0, 0x208uLL);
    RtlInitUnicodeString(&DestinationString, *v12);
    *(_DWORD *)&Value.Length = 34078720;
    Value.Buffer = (PWCH)v21;
    v14 = RtlQueryEnvironmentVariable_U(0LL, &DestinationString, &Value);
    if ( v14 < 0 )
      return v14 | 0x10000000;
    result = GetDiskSpaceInformationW(Value.Buffer, &diskSpaceInfo);
    if ( result < 0 )
      return result;
    v6 = diskSpaceInfo.ActualAvailableAllocationUnits
       * diskSpaceInfo.SectorsPerAllocationUnit
       * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    if ( v13 < v6 )
      v6 = v13;
    v7 = diskSpaceInfo.CallerAvailableAllocationUnits
       * diskSpaceInfo.SectorsPerAllocationUnit
       * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    if ( *(_QWORD *)BytesReturned < v7 )
      v7 = *(_QWORD *)BytesReturned;
    ++v11;
    ++v12;
  }
  while ( v11 < 2 );
  if ( a3 )
    *a3 = v6;
  if ( a1 )
    *a1 = v7;
  return result;
}
