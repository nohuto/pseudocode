/*
 * XREFs of ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180408E18
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1803C3A10 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180407D14 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DB198 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18010872C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180407474 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::_RemoveLocalMountPoint(WCHAR *lpString2)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  CDriveLetterCache *v5; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rcx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // esi
  unsigned int v13; // ebx
  __int64 v14; // rax
  WCHAR *Ptr; // rax
  CMountPoint *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( CMountPoint::IsDriveLetter(lpString2) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    v5 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 264);
    DriveNumberW = PathGetDriveNumberW(lpString2);
    CDriveLetterCache::SetLocal(v5, DriveNumberW, 0LL);
    v8 = (_RTL_CRITICAL_SECTION *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 56);
  }
  else
  {
    v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v9);
    v11 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v10) + 240);
    if ( v11 )
    {
      v12 = *v11;
      v13 = 0;
      if ( *v11 > 0 )
      {
        while ( 1 )
        {
          v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
          Ptr = (WCHAR *)DPA_GetPtr(*(HDPA *)(v14 + 240), v13);
          v16 = (CMountPoint *)Ptr;
          if ( Ptr )
          {
            if ( !lstrcmpiW(Ptr + 26, lpString2) )
              break;
          }
          if ( (int)++v13 >= v12 )
            goto LABEL_10;
        }
        CMountPoint::Release(v16);
        v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
        DPA_DeletePtr(*(HDPA *)(v18 + 240), v13);
      }
    }
LABEL_10:
    if ( IsDesktopExplorerProcess() )
    {
      v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
      (*(void (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v20 + 1176) + 24LL))(v20 + 1176, 0LL, lpString2);
    }
    v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  }
  LeaveCriticalSection(v8);
  return 0LL;
}
