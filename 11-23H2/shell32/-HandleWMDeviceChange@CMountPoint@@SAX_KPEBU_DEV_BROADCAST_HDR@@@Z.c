/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1800E23D0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18005FD54 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18057255C (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805732FC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805735C0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  int v5; // r12d
  int i; // edi
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rcx
  int v10; // eax
  UINT v11; // r13d
  int v12; // ebx
  int v13; // esi
  BOOL v14; // ebp
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v19; // rax
  WCHAR pszRoot[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = a2[1].dbch_devicetype & 1;
    for ( i = 0; i < 26; ++i )
    {
      dbch_size = a2[1].dbch_size;
      if ( !_bittest((const int *)&dbch_size, i) )
        continue;
      PathBuildRootW(pszRoot, i);
      DriveTypeW = GetDriveTypeW(pszRoot);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW == 4 )
          goto LABEL_27;
        v10 = 0;
      }
      else
      {
        v11 = DriveTypeW;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = Global_WindowsStorage_Untyped_MountPoint(v9);
        CCritSecDelayInitBase::Enter((PVOID)(v15 + 56));
        v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
        DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v17 + 264), i);
        if ( DriveLetterData )
        {
          LOBYTE(v12) = *(_QWORD *)DriveLetterData != 0LL;
          if ( *((_QWORD *)DriveLetterData + 1) )
          {
            v13 = 1;
            v14 = *((_DWORD *)DriveLetterData + 4) != 0;
          }
        }
        v19 = Global_WindowsStorage_Untyped_MountPoint(0LL);
        LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
        if ( !v13 || v14 )
        {
LABEL_23:
          v10 = 0;
          goto LABEL_24;
        }
        if ( v12 )
        {
          if ( v11 - 2 > 1 && v11 - 5 > 1 )
            goto LABEL_23;
        }
        else if ( v11 != 1 )
        {
          goto LABEL_23;
        }
        v10 = 1;
      }
LABEL_24:
      if ( !v10 )
      {
        CMountPoint::HandleMountPointLocalEvent(pszRoot, a1 == 0x8000, v5);
        continue;
      }
      if ( a1 == 0x8000 )
      {
LABEL_27:
        CMountPoint::OnNetShareArrival(pszRoot);
        continue;
      }
      CMountPoint::OnNetShareRemoval(pszRoot);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
}
