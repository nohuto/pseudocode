/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180308C04
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804C05C4 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18020D1B8 (WPP_SF_S.c)
 *     SHChkDskDriveEx @ 0x18026ACDC (SHChkDskDriveEx.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1802CF734 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802CF854 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x180307B08 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1803086F8 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x18030BBCC (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18030C6E8 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x18030DA80 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x18030E010 (-_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z.c)
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x1803B5F58 (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1804BDA58 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1804BDADC (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1804BDC40 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1804BDCD0 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoPlayParams::Init(
        CAutoPlayParams *this,
        struct CMountPoint *a2,
        unsigned __int16 *pszName,
        int a4)
{
  const unsigned __int16 **v8; // r15
  unsigned __int64 v9; // r9
  int DisplayName; // edi
  int v11; // eax
  const unsigned __int16 *v12; // r8
  int v13; // edx
  int v14; // eax
  _QWORD *v15; // rcx
  int v16; // edx
  const unsigned __int16 *v17; // r8
  unsigned int v18; // edx
  bool v19; // zf
  int v20; // eax
  CAutoPlayParams *v21; // rcx
  int v22; // r12d
  unsigned int v23; // r14d
  CAutoplayDeviceDataManager *v24; // rcx
  int v25; // esi
  const unsigned __int16 *v26; // rdx
  CAutoPlayParams *v27; // rcx
  void *pvData; // [rsp+20h] [rbp-E0h]
  CAutoplayDeviceData *v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v31; // [rsp+38h] [rbp-C8h]
  PCWSTR psz1; // [rsp+40h] [rbp-C0h] BYREF
  struct IAutoplayContentHandler *v33; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+5Ch] [rbp-A4h] BYREF
  struct IShellFolder *v37; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pdwType; // [rsp+68h] [rbp-98h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v41[264]; // [rsp+290h] [rbp+190h] BYREF

  v31 = pszName;
  v8 = (const unsigned __int16 **)((char *)this + 24);
  v9 = -1LL;
  do
    ++v9;
  while ( pszName[v9] );
  DisplayName = _AllocStringWorker<CTCoAllocPolicy>(
                  (__int64)this,
                  (__int64)a2,
                  pszName,
                  v9,
                  (__int64)pvData,
                  (char **)this + 3);
  *((_DWORD *)this + 5) = a4;
  _InterlockedAdd((volatile signed __int32 *)a2 + 12, 1u);
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 3) = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 232LL))(a2);
  v11 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 240LL))(a2);
  LOBYTE(v13) = v11;
  *((_DWORD *)this + 4) = v11;
  v14 = *((_DWORD *)this + 3) & 0x1FED;
  if ( v14 )
    *((_QWORD *)this + 6) = a2;
  if ( v14 != 0 && (v13 & 1) != 0 )
  {
    if ( !(unsigned int)CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v15 + 536LL))(v15);
      goto LABEL_9;
    }
    v13 = *(_DWORD *)(v15[72] + 56LL) >> 1;
  }
  v16 = v13 & 1;
LABEL_9:
  if ( !v16 || (SHWindowsPolicy(&POLID_NoAutorun) & 1) != 0 )
    *((_DWORD *)this + 4) &= ~1u;
  if ( CAutoPlayParams::_InitCustomEvent(this, *v8, v12) )
    *((_DWORD *)this + 4) |= 0x40000u;
  CAutoPlayParams::_ParseCameraIntent(this, *v8, v17);
  v37 = 0LL;
  if ( (int)GetShellFolder(pszName, &v37) >= 0 )
  {
    v33 = 0LL;
    if ( (int)CAutoplayContentHandler::Create(&v33, v18, *v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IAutoplayContentHandler *, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v33 + 88LL))(
             v33,
             1LL,
             0LL,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v19 = (*((_DWORD *)this + 4) & 0xFFFFF0FF) == 0;
        *((_DWORD *)this + 4) &= 0xFFFFF0FF;
        v20 = *((_DWORD *)this + 4);
        if ( v19 )
          v20 = 0x10000;
        *((_DWORD *)this + 4) = v20;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 504LL))(*((_QWORD *)this + 5)) )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    v22 = 0;
    LODWORD(v33) = 0;
    v23 = 0;
    ppv = 0LL;
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v24, *v8, &GUID_NULL, &v30);
    if ( DisplayName >= 0 )
    {
      if ( (int)CAutoplayDeviceData::GetUI(v30, (struct IAutoPlayUI **)&ppv) >= 0 )
      {
        v22 = 1;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
            *v8);
      }
      else
      {
        memset_0(psz, 0, 0x208uLL);
        LODWORD(psz1) = 520;
        DisplayName = SHGetValueW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                        0LL,
                        &pdwType,
                        psz,
                        (DWORD *)&psz1);
        if ( DisplayName >= 0 )
        {
          SHCLSIDFromString(psz, &pclsid);
          DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
          if ( DisplayName >= 0 )
            DisplayName = CAutoplayDeviceData::SetUI(v30, (struct IAutoPlayUI *)ppv);
        }
      }
    }
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    v25 = 1;
    if ( DisplayName >= 0 && !v22 )
    {
      DisplayName = CMountPoint::GetDisplayName(a2, (char *)v41, 0x104u);
      if ( DisplayName >= 0 )
      {
        if ( CAutoPlayParams::_pszDirectVolume && CMountPoint::DriveLettersAreSame((WCHAR *)*v8, v26) )
          CAutoPlayParams::ClearDirectVolume();
        v35 = 0;
        v36 = 0;
        DisplayName = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, int *, int *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        v41,
                        &v35,
                        &v36);
        if ( DisplayName >= 0 )
        {
          if ( v35 )
          {
            LODWORD(psz1) = 2;
            v23 = 1;
            CAutoPlayParams::_ShowCorruptVolumeTaskDialog(this, a2, (int *)&psz1);
            if ( (_DWORD)psz1 == 1 )
            {
              LODWORD(v33) = SHChkDskDriveEx(0LL, (char *)v31);
              v25 = 0;
            }
          }
          else
          {
            v23 = 3;
            if ( !v36 )
              v23 = 2;
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 112LL))(ppv);
      }
    }
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, *v8);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    CAutoPlayParams::_SqmChkDsk(v27, 1u, v23, v25 + 1, (unsigned int)v33);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  else
  {
    CAutoPlayParams::_SqmChkDsk(v21, 2u, 0, 0, 0);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v37);
  return (unsigned int)DisplayName;
}
