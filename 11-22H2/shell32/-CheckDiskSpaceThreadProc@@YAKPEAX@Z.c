/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1801A5570
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x1802C50B0 (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1802C65C0 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1802CD2D0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  CLowDiskSpaceUI *v5; // rbx
  int DriveNumberW; // eax
  CLowDiskSpaceUI *v7; // rax
  CLowDiskSpaceUI *v8; // rbx
  _QWORD v10[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v10[0] = operator new(0x58uLL);
    v5 = (CLowDiskSpaceUI *)v10[0];
    if ( v10[0] )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v7 = CLowDiskSpaceUI::CLowDiskSpaceUI(v5, DriveNumberW);
      v8 = v7;
      if ( v7 )
      {
        CLowDiskSpaceUI::CheckDiskSpace(v7);
        CLowDiskSpaceUI::Release(v8);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
