/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 *     ?IsRecycleBinSecure@@YAHPEBG@Z
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     CMtPt_IsSlow
 *     PathGetClusterSize
 *     PathIsSystemDrive
 *     SHGetDriveMedia
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CMountPoint::GetMountPoint(WCHAR *a1, int a2, struct CMountPoint **a3)
{
  struct CMountPoint *Ptr; // rdi
  __int64 v7; // rcx
  int DriveNumberW; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int16 DriveLetter; // ax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_MountPoint_GetMountPoint_Start, (__int64)a3, 1u, &v24);
  }
  *a3 = 0LL;
  Ptr = 0LL;
  v24.Ptr = 0LL;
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
                                                (char *)pszPath,
                                                v23,
                                                &v24);
          Ptr = (struct CMountPoint *)v24.Ptr;
          if ( VolumePathNameAndCachedMountPoint >= 0 && !v24.Ptr )
          {
            PathCchAddBackslash(pszPath, 0x104uLL);
            if ( CMountPoint::IsDriveLetter(pszPath) )
            {
              CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, (struct CMountPoint **)&v24);
            }
            else
            {
              v24.Ptr = 0LL;
              CMountPoint::_GetMountPointForFolder(pszPath, (struct CMtPtLocal **)&v24);
            }
            Ptr = (struct CMountPoint *)v24.Ptr;
            if ( v24.Ptr )
            {
              if ( a2 == 1 )
              {
                v22 = Global_WindowsStorage_Untyped_MountPoint(v11);
                CDriveLetterCache::AddPathLookupEntry(
                  (CDriveLetterCache *)(v22 + 264),
                  (char *)a1,
                  (char *)pszPath,
                  Ptr);
              }
            }
          }
          goto LABEL_7;
        }
        v13 = DriveNumberW;
      }
      CMountPoint::_GetMountPointForDriveLetter(v13, (struct CMountPoint **)&v24);
      Ptr = (struct CMountPoint *)v24.Ptr;
    }
LABEL_7:
    v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
    goto LABEL_8;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid((char *)a1, (struct CMountPoint **)&v24);
  Ptr = (struct CMountPoint *)v24.Ptr;
LABEL_8:
  v17 = -2147467259;
  if ( Ptr )
  {
    *a3 = Ptr;
    v17 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_MountPoint_GetMountPoint_Stop, v16, 1u, &v24);
  }
  return v17;
}
