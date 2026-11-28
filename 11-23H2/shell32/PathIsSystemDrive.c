/*
 * XREFs of PathIsSystemDrive @ 0x1802A48EC
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180068EE0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ItemIsSystemDrive @ 0x1802A4190 (ItemIsSystemDrive.c)
 *     SHFormatDrive @ 0x1802ADC10 (SHFormatDrive.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x180629F60 (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801ABA20 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

_BOOL8 __fastcall PathIsSystemDrive(const WCHAR *a1)
{
  BOOL v2; // ebx
  CMountPoint *v3; // rcx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF
  struct CMtPtLocal *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1u, &v5) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v5, &v6) >= 0 )
    {
      if ( (unsigned int)CMtPtLocal::CanUseVolume(v6) )
        v2 = (*(_BYTE *)(*((_QWORD *)v3 + 72) + 32LL) & 0x40) != 0;
      CMountPoint::Release(v3);
    }
    CMountPoint::Release(v5);
  }
  return v2;
}
