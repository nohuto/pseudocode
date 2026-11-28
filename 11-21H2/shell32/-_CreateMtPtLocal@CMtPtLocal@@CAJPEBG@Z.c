/*
 * XREFs of ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1803C3884
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18007470C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x18040816C (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180408650 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804D9750 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1803BFAC4 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1803C5584 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180407474 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocal(const unsigned __int16 *a1)
{
  int v2; // ebx
  CMtPtLocal *v3; // rax
  CMtPtLocal *v4; // rax
  struct CMtPtLocal *v5; // rdi
  __int64 v6; // rbx
  int DriveNumberW; // eax

  v2 = -2147024882;
  v3 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CMtPtLocal::CMtPtLocal(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = CMtPtLocal::_Init(v4, a1);
      if ( v2 >= 0 )
      {
        v6 = Global_WindowsStorage_Untyped_MountPoint();
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v6 + 264), DriveNumberW, v5);
        v2 = 0;
      }
      CMountPoint::Release(v5);
    }
  }
  return (unsigned int)v2;
}
