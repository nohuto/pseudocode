/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ??0CMtPtLocal@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     __security_check_cookie
 *     IsDesktopExplorerProcess
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *a1, struct CVolume *a2, __int64 a3)
{
  int v5; // ebp
  CMtPtLocal *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  CMtPtLocal *v9; // rsi
  __int64 v10; // rcx
  CDriveLetterCache *v11; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start,
      a3,
      1u,
      &v19);
  }
  v5 = -2147024882;
  v6 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19.Ptr = (ULONGLONG)v6;
  if ( v6 )
  {
    v9 = CMtPtLocal::CMtPtLocal(v6);
    if ( v9 )
    {
      if ( CMountPoint::IsDriveLetter(a1) )
      {
        v11 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 264);
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetLocal(v11, DriveNumberW, 0LL);
      }
      else
      {
        CMountPoint::_RemoveLocalMountPoint(a1);
      }
      v5 = CMtPtLocal::_InitWithVolume(v9, (char *)a1, a2);
      if ( v5 >= 0 )
      {
        if ( CMountPoint::IsDriveLetter(a1) )
        {
          v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
          v15 = PathGetDriveNumberW(a1);
          CDriveLetterCache::SetLocal((CDriveLetterCache *)(v14 + 264), v15, v9);
        }
        else
        {
          v5 = CMountPoint::_AddMountPointForFolder(v9);
          if ( IsDesktopExplorerProcess() )
          {
            v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
            CRegSupport::RSSetTextValue((CRegSupport *)(v17 + 1176), 0LL, a1, &pszStart, 0xFFFFFFFF);
          }
        }
      }
      CMountPoint::Release(v9);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop, v8, 1u, &v19);
  }
  return (unsigned int)v5;
}
