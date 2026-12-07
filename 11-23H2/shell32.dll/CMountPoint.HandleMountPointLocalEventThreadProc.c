/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *lpThreadParameter, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  BOOL CanUseVolume; // ebx
  CMountPoint *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  HRESULT v16; // ebx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  _RTL_RUN_ONCE *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rcx
  ULONGLONG Ptr; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  HRESULT v27; // ebx
  __int64 v28; // r8
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)lpThreadParameter + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)lpThreadParameter,
        &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start,
        a3,
        1u,
        &v30);
    }
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(lpThreadParameter);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v8 + 264), DriveNumberW);
    if ( Local )
    {
      CanUseVolume = CMtPtLocal::CanUseVolume(Local);
      CMountPoint::Release(v12);
      LOBYTE(v4) = !CanUseVolume;
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(Local);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
    if ( v4 )
    {
      v16 = SHCoInitialize();
      if ( v16 >= 0 )
      {
        CMountPoint::OnMediaArrival(lpThreadParameter);
      }
      if ( !v16 )
      {
        CoUninitialize();
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      McGenEventWrite_EtwEventWriteTransfer(v14, v17, v15, 1u, &v30);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)lpThreadParameter,
        &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start,
        a3,
        1u,
        &v30);
    }
    Sleep(0xBB8u);
    v19 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v18);
    CCritSecDelayInitBase::Enter(v19 + 7);
    v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
    v22 = PathGetDriveNumberW(lpThreadParameter);
    v30.Ptr = (ULONGLONG)CDriveLetterCache::GetLocal((CDriveLetterCache *)(v21 + 264), v22);
    Ptr = v30.Ptr;
    if ( !v30.Ptr )
    {
      CMtPtLocal::_CreateMtPtLocal(lpThreadParameter);
    }
    v25 = Global_WindowsStorage_Untyped_MountPoint(v23);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v25 + 56));
    if ( !Ptr )
    {
      v27 = SHCoInitialize();
      if ( v27 >= 0 )
      {
        CMountPoint::OnMountPointArrival(lpThreadParameter, v26, v28);
      }
      if ( !v27 )
      {
        CoUninitialize();
      }
    }
    SafeRelease<CMtPtLocal>((CMountPoint **)&v30);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(lpThreadParameter);
  return 0LL;
}
