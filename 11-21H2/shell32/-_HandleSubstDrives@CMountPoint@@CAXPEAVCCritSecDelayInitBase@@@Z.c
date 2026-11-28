/*
 * XREFs of ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x18040816C
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180407604 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180408500 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1803C3884 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1804071D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

void __fastcall CMountPoint::_HandleSubstDrives(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  __int64 v5; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v7; // edx
  const WCHAR *v8; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 0x1A; ++i )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
      break;
    if ( _bittest((const int *)&LogicalDrives, i) )
    {
      if ( Parameter )
        CCritSecDelayInitBase::Enter(Parameter);
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v5 + 264), i);
      if ( !DriveLetterData || !*(_QWORD *)DriveLetterData )
      {
        v8 = PathBuildRootW(&pszRoot, v7);
        if ( GetDriveTypeW(v8) != 4 )
          CMtPtLocal::_CreateMtPtLocal(&pszRoot);
      }
      if ( Parameter )
        LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    }
  }
}
