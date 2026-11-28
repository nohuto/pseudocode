/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805732FC
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1800E23D0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ShellExecuteW @ 0x18005F1D0 (ShellExecuteW.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1801C76E6 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180285868 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18048CCBC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805B1A30 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805B1B1C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1, __int64 a2, __int64 a3)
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
  _BYTE v27[16]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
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
    CMountPoint::_InitNetDrives(v7);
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
        goto LABEL_22;
      MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(a1);
    }
    else
    {
      MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemote(a1, RemoteName, 1);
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
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
            L"AutoRun",
            0);
      }
    }
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
}
