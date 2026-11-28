/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18007470C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FDEB0 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180074824 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180170302 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1803C2EFC (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1803C3884 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1803C3A10 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1803C3F14 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803C5264 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z @ 0x180407080 (--$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1804071F0 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1804074BC (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180408260 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180408650 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x180408890 (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1804088DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rdi
  struct CMountPoint *v4; // rbx
  __int64 v5; // rcx
  struct CMountPoint **v6; // rax
  DWORD v7; // eax
  __int64 result; // rax
  __int64 v9; // rax
  struct CMtPtLocal *Remote; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const unsigned __int16 *v16; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v18; // rsi
  int v19; // ebx
  const WCHAR *v20; // rax
  UINT DriveTypeW; // eax
  __int64 v22; // rax
  struct CMountPoint *v23; // [rsp+20h] [rbp-20h] BYREF
  CVolume *v24; // [rsp+28h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
      CMountPoint::_InitNetDrives();
    v9 = Global_WindowsStorage_Untyped_MountPoint();
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v9 + 264), v3);
    goto LABEL_36;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v11 = 0;
      v12 = Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter((PVOID)(v12 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) )
      {
        v11 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) = 1;
      }
      v13 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
      if ( v11 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v4 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint() + 264;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v6 = (struct CMountPoint **)(v5 + 32 * v3);
    if ( v6 )
    {
      if ( *v6 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v6 + 12, 1u);
        v4 = *v6;
      }
    }
  }
  v23 = v4;
  v7 = (1 << v3) & GetLogicalDrives();
  if ( !v4 )
  {
    if ( !v7 )
      goto LABEL_12;
    v20 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v20);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&pszRoot, &v24) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v24);
      CVolume::Release(v24);
    }
LABEL_35:
    v22 = Global_WindowsStorage_Untyped_MountPoint();
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v22 + 264), v3);
LABEL_36:
    v4 = Remote;
    goto LABEL_12;
  }
  if ( !v7 )
  {
    v14 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v14 + 264), v3, 0LL);
    SafeRelease<CMountPoint>(&v23);
    v4 = v23;
  }
  if ( v4 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v4 + 608LL))(v4) )
  {
    v15 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v15 + 264), v3, 0LL);
    v16 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v16);
    v18 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v19 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
      CVolume::Release(v18);
    }
    else
    {
      v19 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMountPoint>(&v23);
    if ( v19 < 0 )
    {
      v4 = v23;
      goto LABEL_12;
    }
    goto LABEL_35;
  }
LABEL_12:
  result = 2147500037LL;
  if ( v4 )
  {
    *a2 = v4;
    return 0LL;
  }
  return result;
}
