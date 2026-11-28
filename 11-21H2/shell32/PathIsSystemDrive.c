/*
 * XREFs of PathIsSystemDrive @ 0x180034F90
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180034C10 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ItemIsSystemDrive @ 0x18026198C (ItemIsSystemDrive.c)
 *     SHFormatDrive @ 0x18026AFD0 (SHFormatDrive.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x18057BE38 (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FDE5C (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

_BOOL8 __fastcall PathIsSystemDrive(const WCHAR *a1)
{
  BOOL v2; // ebx
  CMountPoint *v4; // rcx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF
  CMtPtLocal *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v5, &v6) >= 0 )
    {
      if ( (unsigned int)CMtPtLocal::CanUseVolume(v6) )
        v2 = (*(_BYTE *)(*((_QWORD *)v4 + 72) + 32LL) & 0x40) != 0;
      CMountPoint::Release(v4);
    }
    CMountPoint::Release(v5);
  }
  return v2;
}
