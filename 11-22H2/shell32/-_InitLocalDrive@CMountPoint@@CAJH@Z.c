/*
 * XREFs of ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18048CF24
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800B2CEC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801C1F34 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180443D3C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1804445B8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18048BCE4 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18048BD64 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrive(unsigned int a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  CMountPoint *Local; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  CVolume *v15; // [rsp+20h] [rbp-98h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-90h] BYREF
  WCHAR szVolumeName[10]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v18[46]; // [rsp+44h] [rbp-74h] BYREF

  PathBuildRootW(&pszRoot, a1);
  if ( GetVolumeNameForVolumeMountPointW(&pszRoot, szVolumeName, 0x32u) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v5 + 264), a1);
    if ( Local )
    {
      CMountPoint::Release(Local);
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 224)
        || (v10 = Global_WindowsStorage_Untyped_MountPoint(v9),
            CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v10 + 224))) )
      {
        v8 = CMtPtLocal::_CreateVolumeFromRegHelper(szVolumeName, v18, &v15);
        if ( v8 >= 0 )
        {
          v8 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v15, v12);
          CVolume::Release(v15);
        }
      }
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v8;
}
