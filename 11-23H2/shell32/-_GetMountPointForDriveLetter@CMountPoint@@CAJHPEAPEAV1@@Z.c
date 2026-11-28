/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18008A98C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1801C75C6 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18008AAA4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800B91B0 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801C265E (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z @ 0x1801C757E (--$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1801C76E6 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801C771A (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18044351C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180443C0C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180443D98 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x18044429C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18048B474 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18048C634 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18048CA30 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x18048CC70 (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18048CCBC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct CMountPoint *v6; // rbx
  __int64 v7; // rcx
  struct CMountPoint **v8; // rax
  DWORD v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  struct CMtPtLocal *Remote; // rax
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  const unsigned __int16 *v23; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v25; // rsi
  int v26; // ebx
  __int64 v27; // rcx
  const WCHAR *v28; // rax
  UINT DriveTypeW; // eax
  __int64 v30; // rax
  struct CMountPoint *v31; // [rsp+20h] [rbp-20h] BYREF
  CVolume *v32; // [rsp+28h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
      CMountPoint::_InitNetDrives();
    v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v13 + 264), v3);
    goto LABEL_36;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v15 = 0;
      v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
      CCritSecDelayInitBase::Enter((PVOID)(v17 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v18) + 1112) )
      {
        v15 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v19) + 1112) = 1;
      }
      v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v20 + 56));
      if ( v15 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v6 = 0LL;
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5) + 264;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v8 = (struct CMountPoint **)(v7 + 32 * v3);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v6 = *v8;
      }
    }
  }
  v31 = v6;
  v9 = (1 << v3) & GetLogicalDrives();
  if ( !v6 )
  {
    if ( !v9 )
      goto LABEL_12;
    v28 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v28);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&pszRoot, &v32) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v32);
      CVolume::Release(v32);
    }
LABEL_35:
    v30 = Global_WindowsStorage_Untyped_MountPoint(v27);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v30 + 264), v3);
LABEL_36:
    v6 = Remote;
    goto LABEL_12;
  }
  if ( !v9 )
  {
    v21 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v3);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v21 + 264), v3, 0LL);
    SafeRelease<CMountPoint>(&v31);
    v6 = v31;
  }
  if ( v6 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v6 + 608LL))(v6) )
  {
    v22 = Global_WindowsStorage_Untyped_MountPoint(v10);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v22 + 264), v3, 0LL);
    v23 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v23);
    v25 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v26 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
      CVolume::Release(v25);
    }
    else
    {
      v26 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMountPoint>(&v31);
    if ( v26 < 0 )
    {
      v6 = v31;
      goto LABEL_12;
    }
    goto LABEL_35;
  }
LABEL_12:
  result = 2147500037LL;
  if ( v6 )
  {
    *a2 = v6;
    return 0LL;
  }
  return result;
}
