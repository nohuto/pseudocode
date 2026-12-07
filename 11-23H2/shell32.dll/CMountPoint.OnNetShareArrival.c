/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 * Callees:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     ShellExecuteW
 */

void __fastcall CMountPoint::OnNetShareArrival(WCHAR *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  CMountPoint *Remote; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // al
  int v17; // ebx
  int MtPtRemoteWithoutShareName; // eax
  int BOOLWithREGSAM; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-CCh] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start,
      a3,
      1u,
      &v27);
  }
  v4 = 0;
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v5 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v9 + 264), DriveNumberW);
    if ( Remote )
    {
      v4 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives();
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1104) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v16 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v17 = 1 << v16;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
    {
      if ( (GetLogicalDrives() & v17) == 0 )
      {
        goto LABEL_22;
      }
      MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemoteWithoutShareName((char *)a1);
    }
    else
    {
      MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemote((char *)a1, RemoteName, 1);
    }
    if ( MtPtRemoteWithoutShareName >= 0 )
    {
      SHChangeNotify(256, 5u, a1, 0LL);
      v25 = 0;
      BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
                         L"AutoRun",
                         0,
                         &v25);
      v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
      v22 = v25;
      if ( (v17 & *(_DWORD *)(v21 + 1320)) != 0 || BOOLWithREGSAM >= 0 && v25 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        if ( (v17 & *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v23) + 1320)) != 0 )
        {
          v24 = Global_WindowsStorage_Untyped_MountPoint(v14);
          *(_DWORD *)(v24 + 1320) &= ~v17;
        }
        if ( BOOLWithREGSAM >= 0 && v22 )
        {
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
            L"AutoRun",
            0);
        }
      }
    }
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v14, &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop, v15, 1u, &v27);
  }
}
