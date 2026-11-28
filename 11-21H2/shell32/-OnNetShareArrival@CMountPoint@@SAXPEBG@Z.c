/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804DA434
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1804D99A0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180170302 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ShellExecuteW @ 0x180217780 (ShellExecuteW.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18023034C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18027344C (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?Global_WindowsStorage_MountPoint@@YAPEAVCMountPointStaticData@@XZ @ 0x1802D0060 (-Global_WindowsStorage_MountPoint@@YAPEAVCMountPointStaticData@@XZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1804088DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180519BC0 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x180519CAC (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  struct CMountPointStaticData *v7; // rbx
  int DriveNumberW; // eax
  CMountPoint *Remote; // rax
  struct CMountPointStaticData *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // al
  int v14; // ebx
  int MtPtRemoteWithoutShareName; // eax
  int BOOL; // r14d
  struct CMountPointStaticData *v17; // rax
  int v18; // esi
  struct CMountPointStaticData *v19; // rax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v4 = 0;
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_MountPoint();
  CCritSecDelayInitBase::Enter(v5 + 7);
  if ( *((_DWORD *)Global_WindowsStorage_MountPoint() + 276) )
  {
    v7 = Global_WindowsStorage_MountPoint();
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((struct CMountPointStaticData *)((char *)v7 + 264), DriveNumberW);
    if ( Remote )
    {
      v4 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives(v6);
  }
  v10 = Global_WindowsStorage_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v10 + 56));
  if ( *((_DWORD *)Global_WindowsStorage_MountPoint() + 276) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v13 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v14 = 1 << v13;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
    {
      if ( (GetLogicalDrives() & v14) == 0 )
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
      v20 = 0;
      BOOL = SHRegGetBOOL(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
               L"AutoRun",
               &v20);
      v17 = Global_WindowsStorage_MountPoint();
      v18 = v20;
      if ( (v14 & *((_DWORD *)v17 + 330)) != 0 || BOOL >= 0 && v20 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        if ( (v14 & *((_DWORD *)Global_WindowsStorage_MountPoint() + 330)) != 0 )
        {
          v19 = Global_WindowsStorage_MountPoint();
          *((_DWORD *)v19 + 330) &= ~v14;
        }
        if ( BOOL >= 0 && v18 )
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
      v11,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
}
