/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18002C8B8 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800B264C (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     PathGetClusterSize @ 0x1801AB8E2 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801AF7D0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1801C71E8 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     PathIsSystemDrive @ 0x1802A493C (PathIsSystemDrive.c)
 *     CMtPt_IsSlow @ 0x1802D3880 (CMtPt_IsSlow.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x18039459C (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180394C64 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803974F8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1803989E0 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803CA420 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180439160 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18043D6BC (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18048D8C8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B1B6C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180545C68 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573538 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180573768 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573EA0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800B2CEC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800B2E04 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800B2F3C (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328B10 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x18048BBFC (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x18048BD98 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18048BE44 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048C9D8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(const WCHAR *a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // esi
  __int64 v8; // rbx
  unsigned __int16 DriveLetter; // ax
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v16; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v18; // rax
  struct CMountPoint *v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_GetMountPoint_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  *a3 = 0LL;
  v6 = 0LL;
  v19[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v8 + 96),
      _lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v8 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
    {
      DriveLetter = CMountPoint::_ExtractDriveLetter(a1);
      v10 = DriveNumberW;
      if ( !DriveLetter )
      {
        if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
        {
          memset_0(pszPath, 0, 0x208uLL);
          v16 = Global_WindowsStorage_Untyped_MountPoint();
          VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                                v16 + 264,
                                                a1,
                                                a2,
                                                pszPath);
          v6 = v19[0];
          if ( VolumePathNameAndCachedMountPoint >= 0 && !v19[0] )
          {
            PathCchAddBackslash(pszPath, 0x104uLL);
            if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
            {
              CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, v19);
            }
            else
            {
              v19[0] = 0LL;
              CMountPoint::_GetMountPointForFolder(pszPath, v19);
            }
            v6 = v19[0];
            if ( v19[0] )
            {
              if ( a2 == 1 )
              {
                v18 = Global_WindowsStorage_Untyped_MountPoint();
                CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v18 + 264), a1, pszPath, v6);
              }
            }
          }
          goto LABEL_7;
        }
        v10 = DriveNumberW;
      }
      CMountPoint::_GetMountPointForDriveLetter(v10, v19);
      v6 = v19[0];
    }
LABEL_7:
    v11 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
    goto LABEL_8;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, v19);
  v6 = v19[0];
LABEL_8:
  v14 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v14 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      &Shell32_MountPoint_GetMountPoint_Stop,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  return v14;
}
