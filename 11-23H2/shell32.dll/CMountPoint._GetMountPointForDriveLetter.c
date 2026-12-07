/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callees:
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z
 *     ?Release@CVolume@@QEAAKXZ
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsDesktopExplorerProcess
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  CMountPoint *v6; // rbx
  __int64 v7; // rcx
  CMountPoint **v8; // rax
  DWORD v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  struct CMtPtRemote *Remote; // rax
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rcx
  _RTL_RUN_ONCE *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  char *v24; // rax
  LPCWSTR *VolumeByMtPt; // rax
  __int64 v26; // r8
  CVolume *v27; // rsi
  int v28; // ebx
  __int64 v29; // rcx
  const WCHAR *v30; // rax
  UINT DriveTypeW; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  CMountPoint *v34; // [rsp+20h] [rbp-20h] BYREF
  CVolume *v35; // [rsp+28h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
    {
      CMountPoint::_InitNetDrives();
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v13 + 264), v3);
    goto LABEL_36;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1108) )
  {
    if ( IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives(v15);
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v16 = 0;
      v18 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v17);
      CCritSecDelayInitBase::Enter(v18 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v19) + 1112) )
      {
        v16 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v20) + 1112) = 1;
      }
      v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
      if ( v16 )
      {
        CMountPoint::_InitLocalDrivesAsync();
      }
    }
  }
  v6 = 0LL;
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5) + 264;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v8 = (CMountPoint **)(v7 + 32 * v3);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v6 = *v8;
      }
    }
  }
  v34 = v6;
  v9 = (1 << v3) & GetLogicalDrives();
  if ( !v6 )
  {
    if ( !v9 )
    {
      goto LABEL_12;
    }
    v30 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v30);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
    {
      goto LABEL_12;
    }
    if ( (int)CMtPtLocal::_CreateVolumeFromReg((char *)&pszRoot, &v35) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v35, v32);
      CVolume::Release(v35);
    }
LABEL_35:
    v33 = Global_WindowsStorage_Untyped_MountPoint(v29);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v33 + 264), v3);
LABEL_36:
    v6 = Remote;
    goto LABEL_12;
  }
  if ( !v9 )
  {
    v22 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v3);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v22 + 264), v3, 0LL);
    SafeRelease<CMountPoint>(&v34);
    v6 = v34;
  }
  if ( v6 && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 608LL))(v6) )
  {
    v23 = Global_WindowsStorage_Untyped_MountPoint(v10);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v23 + 264), v3, 0LL);
    v24 = (char *)PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v24);
    v27 = (CVolume *)VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v28 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, (struct CVolume *)VolumeByMtPt, v26);
      CVolume::Release(v27);
    }
    else
    {
      v28 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMountPoint>(&v34);
    if ( v28 < 0 )
    {
      v6 = v34;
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
