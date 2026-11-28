/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180074824
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18007470C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1804071D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1804074BC (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1804088DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x180519D90 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(int a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdi
  int v5; // eax
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v9; // rax
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax

  v1 = a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint() + 264;
  v4 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
    v4 = v3 + 32 * v1;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
  {
    if ( v4 && *(_QWORD *)(v4 + 8) )
      v2 = 1;
    if ( !(unsigned int)IsDesktopExplorerProcess() )
    {
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x1A; ++i )
      {
        v9 = Global_WindowsStorage_Untyped_MountPoint();
        v10 = *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v9 + 264), i) + 4) == 0;
        v11 = 1 << v1;
        if ( !v10 )
          LogicalDrives |= v11;
      }
      v12 = LogicalDrives & v11;
      if ( v2 )
      {
        if ( !v12 || !*(_DWORD *)(v4 + 16) && DriveType(v1) != 4 )
        {
          v2 = 0;
          v13 = Global_WindowsStorage_Untyped_MountPoint();
          CDriveLetterCache::SetRemote((CDriveLetterCache *)(v13 + 264), v1, 0LL);
        }
      }
      else if ( v12 && (*(_DWORD *)(v4 + 16) || DriveType(v1) == 4) )
      {
        CMtPtRemote::_DeleteAllMtPtsAndShares();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) = 0;
        CMountPoint::_InitNetDrives();
        return 1;
      }
    }
  }
  else
  {
    v5 = DriveType(v1);
    if ( v5 != 1 )
    {
      if ( v5 != 4 )
        return v2;
      return 1;
    }
    if ( (int)CMountPoint::_InitNetDrives() >= 0 && v4 && *(_QWORD *)(v4 + 8) )
      return 1;
  }
  return v2;
}
