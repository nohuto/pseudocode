/*
 * XREFs of PathIsSystemDrive
 * Callers:
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z
 *     ItemIsSystemDrive
 *     SHFormatDrive
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 */

_BOOL8 __fastcall PathIsSystemDrive(WCHAR *a1)
{
  BOOL v2; // ebx
  CMountPoint *v3; // rcx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF
  struct CMtPtLocal *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1, &v5) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v5, &v6) >= 0 )
    {
      if ( CMtPtLocal::CanUseVolume(v6) )
      {
        v2 = (*(_BYTE *)(*((_QWORD *)v3 + 72) + 32LL) & 0x40) != 0;
      }
      CMountPoint::Release(v3);
    }
    CMountPoint::Release(v5);
  }
  return v2;
}
