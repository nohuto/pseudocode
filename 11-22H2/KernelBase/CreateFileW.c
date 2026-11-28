/*
 * XREFs of CreateFileW @ 0x180029F60
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 *     sub_180004B20 @ 0x180004B20 (sub_180004B20.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_1800293F0 @ 0x1800293F0 (sub_1800293F0.c)
 *     sub_1800296B0 @ 0x1800296B0 (sub_1800296B0.c)
 *     sub_18002AA9C @ 0x18002AA9C (sub_18002AA9C.c)
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     sub_1800618AC @ 0x1800618AC (sub_1800618AC.c)
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     GetTempFileNameW @ 0x18007EEE0 (GetTempFileNameW.c)
 *     sub_18008B8B4 @ 0x18008B8B4 (sub_18008B8B4.c)
 *     FindFirstVolumeW @ 0x18008BBF0 (FindFirstVolumeW.c)
 *     sub_18008C224 @ 0x18008C224 (sub_18008C224.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18008C460 (GetVolumePathNamesForVolumeNameW.c)
 *     sub_1800A90E0 @ 0x1800A90E0 (sub_1800A90E0.c)
 *     sub_1800A964C @ 0x1800A964C (sub_1800A964C.c)
 *     sub_1800AB778 @ 0x1800AB778 (sub_1800AB778.c)
 *     DeleteVolumeMountPointW @ 0x1800AE310 (DeleteVolumeMountPointW.c)
 *     sub_1800AE3CC @ 0x1800AE3CC (sub_1800AE3CC.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 *     CallNamedPipeW @ 0x1800FE880 (CallNamedPipeW.c)
 *     sub_18012B048 @ 0x18012B048 (sub_18012B048.c)
 *     sub_18012B0A4 @ 0x18012B0A4 (sub_18012B0A4.c)
 *     sub_18012E8F4 @ 0x18012E8F4 (sub_18012E8F4.c)
 *     sub_180155360 @ 0x180155360 (sub_180155360.c)
 *     sub_1801678E8 @ 0x1801678E8 (sub_1801678E8.c)
 *     OpenCommPort @ 0x18017AC60 (OpenCommPort.c)
 *     NotifyMountMgr @ 0x18017F100 (NotifyMountMgr.c)
 *     GetDiskSpaceInformationWCOS @ 0x1801807A0 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18002A0E0 @ 0x18002A0E0 (sub_18002A0E0.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  HANDLE result; // rax
  DWORD LastError; // ebx
  char v11; // al
  ULONG File2; // eax
  _DWORD v13[3]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v14; // [rsp+4Ch] [rbp-14h]
  LPSECURITY_ATTRIBUTES v15; // [rsp+50h] [rbp-10h]
  HANDLE v16; // [rsp+58h] [rbp-8h]
  HANDLE hTemplateFilea; // [rsp+B0h] [rbp+50h]

  v13[0] = 32;
  v13[1] = dwFlagsAndAttributes & 0x7FB7;
  v13[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v14 = dwFlagsAndAttributes & 0x1F0000;
  else
    v14 = 0;
  v16 = hTemplateFile;
  v15 = lpSecurityAttributes;
  result = (HANDLE)sub_18002A0E0(lpFileName, (__int64)v13, 0);
  hTemplateFilea = result;
  if ( result == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v11 = sub_1800B40C4();
    if ( LastError == 5
      && v11
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      File2 = BrokeredCreateFile2(0LL, lpFileName, dwDesiredAccess);
      if ( File2 )
        RtlSetLastWin32Error(File2);
    }
    return hTemplateFilea;
  }
  return result;
}
