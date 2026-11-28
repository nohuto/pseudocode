/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1804D9D90
 * Callers:
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1804D9528 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1804DAF1C (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800FDAAC (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18010532C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18010872C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1804071D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x180408BF8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1804D9B9C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 */

void __fastcall CMountPoint::OnMediaRemoval(WCHAR *a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  HWND ForegroundWindow; // rax
  __int64 v5; // rcx
  HANDLE v6; // rsi
  __int64 v7; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rbx
  HLOCAL *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  CMountPoint *v15; // rbx
  DWORD dwProcessId; // [rsp+30h] [rbp-238h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( CMountPoint::IsDriveLetter(a1) && GetDriveTypeW(a1) == 5 )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v6 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v6 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      DriveNumberW = PathGetDriveNumberW(a1);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v7 + 264), DriveNumberW);
      *((_DWORD *)DriveLetterData + 5) = dwProcessId;
      dwSize[0] = 260;
      if ( QueryFullProcessImageNameW(v6, 0, ExeName, dwSize) )
      {
        v10 = (HLOCAL *)((char *)DriveLetterData + 24);
        LocalFree(*v10);
        *v10 = 0LL;
        v13 = -1LL;
        do
          ++v13;
        while ( ExeName[v13] );
        _AllocStringWorker<CTLocalAllocPolicy>(v12, v11, ExeName, v13, 1LL, v10);
      }
      CloseHandle(v6);
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v5);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
  }
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0) )
  {
    if ( CMountPoint::IsDriveLetter(a1) )
      CDBurn_OnMediaChange(0, a1);
    SHChangeNotify(64, 5u, a1, 0LL);
    CMountPoint::NotifyDeviceUpdateLocations();
    _CloseAutoplayPrompt(a1);
    if ( (int)CMountPoint::GetMountPoint(a1, 0, (struct CMountPoint **)dwSize) >= 0 )
    {
      v15 = *(CMountPoint **)dwSize;
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      CMountPoint::Release(v15);
    }
  }
}
