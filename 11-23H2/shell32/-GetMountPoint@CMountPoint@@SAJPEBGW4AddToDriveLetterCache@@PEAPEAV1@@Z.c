/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180056314 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x18008A2EC (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     PathGetClusterSize @ 0x1801ABD52 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801AFC40 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1801C7658 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     PathIsSystemDrive @ 0x1802A48EC (PathIsSystemDrive.c)
 *     CMtPt_IsSlow @ 0x1802D36E0 (CMtPt_IsSlow.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180393D7C (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180394444 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180396CD8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1803981C0 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803C9C00 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180438940 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18043CE9C (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18048CFD8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B14DC (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180545378 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180572C58 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180572E88 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805735C0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18008A98C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18008AAA4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x18008ABDC (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328320 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x18048B30C (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x18048B4A8 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18048B554 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048C0E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(const WCHAR *a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  __int64 v7; // rcx
  int DriveNumberW; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 DriveLetter; // ax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v22; // rax
  struct CMountPoint **v23; // [rsp+20h] [rbp-E0h]
  struct CMountPoint *v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v23 = v24;
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_MountPoint_GetMountPoint_Start, a3, 1LL);
  }
  *a3 = 0LL;
  v6 = 0LL;
  v24[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v9 + 96),
      _lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v9 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1124) )
    {
      DriveLetter = CMountPoint::_ExtractDriveLetter(a1);
      v13 = DriveNumberW;
      if ( !DriveLetter )
      {
        if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
        {
          memset_0(pszPath, 0, 0x208uLL);
          v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
          VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                                v20 + 264,
                                                a1,
                                                a2,
                                                pszPath,
                                                v23,
                                                v24);
          v6 = v24[0];
          if ( VolumePathNameAndCachedMountPoint >= 0 && !v24[0] )
          {
            PathCchAddBackslash(pszPath, 0x104uLL);
            if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
            {
              CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, v24);
            }
            else
            {
              v24[0] = 0LL;
              CMountPoint::_GetMountPointForFolder(pszPath, v24);
            }
            v6 = v24[0];
            if ( v24[0] )
            {
              if ( a2 == 1 )
              {
                v22 = Global_WindowsStorage_Untyped_MountPoint(v11);
                CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v22 + 264), a1, pszPath, v6);
              }
            }
          }
          goto LABEL_7;
        }
        v13 = DriveNumberW;
      }
      CMountPoint::_GetMountPointForDriveLetter(v13, v24);
      v6 = v24[0];
    }
LABEL_7:
    v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
    goto LABEL_8;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, v24);
  v6 = v24[0];
LABEL_8:
  v17 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v17 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_MountPoint_GetMountPoint_Stop, v16, 1LL);
  return v17;
}
