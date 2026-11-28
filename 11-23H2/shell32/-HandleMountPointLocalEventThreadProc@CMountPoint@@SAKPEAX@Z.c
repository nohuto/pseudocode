/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x180572780
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180443C0C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x18048B1C0 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18048B474 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180572BCC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180572E88 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *a1, __int64 a2, __int64 a3)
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
  CMountPoint *v24; // rbx
  __int64 v25; // rax
  HRESULT v26; // ebx
  CMountPoint *v28[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v28);
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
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
        CMountPoint::OnMediaArrival(a1);
      if ( !v16 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      McGenEventWrite_EtwEventWriteTransfer(v14, v17, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v28);
    Sleep(0xBB8u);
    v19 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v18);
    CCritSecDelayInitBase::Enter(v19 + 7);
    v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
    v22 = PathGetDriveNumberW(a1);
    v28[0] = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v21 + 264), v22);
    v24 = v28[0];
    if ( !v28[0] )
      CMtPtLocal::_CreateMtPtLocal(a1);
    v25 = Global_WindowsStorage_Untyped_MountPoint(v23);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v25 + 56));
    if ( !v24 )
    {
      v26 = SHCoInitialize();
      if ( v26 >= 0 )
        CMountPoint::OnMountPointArrival(a1);
      if ( !v26 )
        CoUninitialize();
    }
    SafeRelease<CMtPtLocal>(v28);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
