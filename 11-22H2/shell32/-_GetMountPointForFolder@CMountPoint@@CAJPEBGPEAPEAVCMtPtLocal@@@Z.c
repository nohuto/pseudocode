/*
 * XREFs of ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048C9D8
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180093FF0 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801C21EE (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180443D3C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1804445B8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x180444ABC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x18048BAB0 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048CB78 (-_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18048D320 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18048DAE8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolder(WCHAR *a1, struct CMtPtLocal **a2)
{
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  struct CMtPtLocal *v9; // rdi
  _RTL_CRITICAL_SECTION *v10; // rax
  __int64 result; // rax
  LPCWSTR *VolumeByMtPt; // rax
  __int64 v13; // r8
  CVolume *v14; // rdi
  __int64 v15; // r8
  struct CMtPtLocal *v16; // [rsp+48h] [rbp+28h] BYREF
  CVolume *v17; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1108) )
    CMountPoint::_InitLocalDrives();
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  CCritSecDelayInitBase::Enter(v5);
  CMountPoint::_GetMountPointForFolderFromCache(a1, &v16);
  if ( IsDesktopExplorerProcess() )
    goto LABEL_7;
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v7 + 1272) + 8LL))(v7 + 1272, 0LL, a1);
  v9 = v16;
  if ( v16 )
  {
    if ( !v8 )
    {
      CMountPoint::_RemoveLocalMountPoint(a1);
      SafeRelease<CMtPtLocal>(&v16);
LABEL_7:
      v9 = v16;
      goto LABEL_8;
    }
    if ( (*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v16 + 608LL))(v16) )
    {
      SafeRelease<CMtPtLocal>(&v16);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(a1);
      v14 = (CVolume *)VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, (struct CVolume *)VolumeByMtPt, v13) >= 0 )
          CMountPoint::_GetMountPointForFolderFromCache(a1, &v16);
        CVolume::Release(v14);
      }
      goto LABEL_7;
    }
  }
  else if ( v8 && (int)CMtPtLocal::_CreateVolumeFromReg((char *)a1, &v17) >= 0 )
  {
    if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, v17, v15) >= 0 )
    {
      CMountPoint::_GetMountPointForFolderFromCache(a1, &v16);
      v9 = v16;
    }
    CVolume::Release(v17);
  }
LABEL_8:
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v10);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
