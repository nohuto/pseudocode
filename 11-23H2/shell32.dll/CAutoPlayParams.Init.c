/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHChkDskDriveEx
 *     SHCLSIDFromString
 *     WPP_SF_S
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
  __int64 v18; // rdx
  bool v19; // zf
  int v20; // eax
  CAutoPlayParams *v21; // rcx
  int v22; // r12d
  unsigned int v23; // r14d
  CAutoplayDeviceDataManager *v24; // rcx
  int v25; // esi
  const unsigned __int16 *v26; // rdx
  CAutoPlayParams *v27; // rcx
  int pvData; // [rsp+20h] [rbp-E0h]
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
  {
    ++v9;
  }
  while ( pszName[v9] );
  DisplayName = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, pszName, v9, pvData, (char **)this + 3);
  *((_DWORD *)this + 5) = a4;
  _InterlockedAdd((volatile signed __int32 *)a2 + 12, 1u);
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 3) = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 232LL))(a2);
  v11 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 240LL))(a2);
  LOBYTE(v13) = v11;
  *((_DWORD *)this + 4) = v11;
  v14 = *((_DWORD *)this + 3) & 0x1FED;
  if ( v14 )
  {
    *((_QWORD *)this + 6) = a2;
  }
  if ( v14 != 0 && (v13 & 1) != 0 )
  {
    if ( !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v15 + 536LL))(v15);
      goto LABEL_9;
    }
    v13 = *(_DWORD *)(v15[72] + 56LL) >> 1;
  }
  v16 = v13 & 1;
LABEL_9:
  if ( !v16 || (SHWindowsPolicy((__int64)&POLID_NoAutorun) & 1) != 0 )
  {
    *((_DWORD *)this + 4) &= ~1u;
  }
  if ( CAutoPlayParams::_InitCustomEvent((char **)this, *v8, v12) )
  {
    *((_DWORD *)this + 4) |= 0x40000u;
  }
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
        {
          v20 = 0x10000;
        }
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
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v24, (WCHAR *)*v8, &GUID_NULL, &v30);
    if ( DisplayName >= 0 )
    {
      if ( (int)CAutoplayDeviceData::GetUI(v30, (struct IAutoPlayUI **)&ppv) >= 0 )
      {
        v22 = 1;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
            *v8);
        }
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
          {
            DisplayName = CAutoplayDeviceData::SetUI(v30, (struct IAutoPlayUI *)ppv);
          }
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
        {
          CAutoPlayParams::ClearDirectVolume();
        }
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
            CAutoPlayParams::_ShowCorruptVolumeTaskDialog((const wchar_t **)this, a2, (int *)&psz1);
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
            {
              v23 = 2;
            }
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 112LL))(ppv);
      }
    }
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *v8);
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
