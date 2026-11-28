/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800DA720
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800DA7F0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800DA85C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x1800DB508 (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  CLowDiskSpaceUI *v5; // rbx
  int DriveNumberW; // eax
  CLowDiskSpaceUI *v7; // rax
  volatile signed __int32 *v8; // rbx
  _BYTE v10[24]; // [rsp+48h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v5 = (CLowDiskSpaceUI *)operator new(0x58uLL);
    if ( v5 )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v7 = CLowDiskSpaceUI::CLowDiskSpaceUI(v5, DriveNumberW);
      v8 = (volatile signed __int32 *)v7;
      if ( v7 )
      {
        if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState(v7, 0LL) != 10 )
        {
          _InterlockedIncrement(v8 + 2);
          if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, v8, 0LL, 0LL, 0LL, 0LL, 0) )
            CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v8);
        }
        CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v8);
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
