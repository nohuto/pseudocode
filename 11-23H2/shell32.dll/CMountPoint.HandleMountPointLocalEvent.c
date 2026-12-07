/*
 * XREFs of ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 * Callees:
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMountPoint::HandleMountPointLocalEvent(char *a1, int a2, __int64 a3)
{
  int v3; // esi
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int DriveNumberW; // ebp
  int v11; // esi
  __int64 v12; // rcx
  _RTL_RUN_ONCE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  CMountPoint *Local; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  if ( a2 )
  {
    v5 = (char *)LocalAlloc(0x40u, 0xCuLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = StringCchCopyW(v5, 4LL, a1);
      *((_DWORD *)v6 + 2) = v3;
      if ( v7 < 0 || !QueueUserWorkItem(CMountPoint::HandleMountPointLocalEventThreadProc, v6, 0) )
      {
        LocalFree(v6);
      }
    }
  }
  else if ( (_DWORD)a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MediaRemoval_Start,
        a3,
        1u,
        &v22);
    }
    CMountPoint::OnMediaRemoval((WCHAR *)a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_MountPoint_WMDeviceChange_MediaRemoval_Stop, v9, 1u, &v22);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Start,
        a3,
        1u,
        &v22);
    }
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
    v11 = 0;
    v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v12);
    CCritSecDelayInitBase::Enter(v13 + 7);
    v22.Ptr = 0LL;
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v15 + 264), DriveNumberW);
    Microsoft::WRL::ComPtr<CMtPtLocal>::Attach((CMountPoint **)&v22, Local);
    if ( v22.Ptr )
    {
      v11 = 1;
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v18 + 264), DriveNumberW, 0LL);
    }
    v19 = Global_WindowsStorage_Untyped_MountPoint(v17);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
    if ( v11 )
    {
      CMountPoint::OnMountPointRemoval((WCHAR *)a1);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v20,
        &Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Stop,
        v21,
        1u,
        &v23);
    }
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&v22);
  }
}
