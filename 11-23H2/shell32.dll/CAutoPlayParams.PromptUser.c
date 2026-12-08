/*
 * XREFs of ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z
 *     ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CDeviceEventHandler_CreateInstance
 *     IsEqualGUID
 *     memset_0
 *     SHCLSIDFromString
 *     WPP_SF_
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoPlayParams::PromptUser(CAutoPlayParams *this, int a2, HWND a3)
{
  int DisplayName; // ebx
  void *v6; // r14
  char v7; // di
  CAutoPlayParams *v8; // rcx
  CAutoplayDeviceDataManager *v9; // rcx
  struct IAutoPlayUI **v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rcx
  struct IAutoPlayUI *v13; // rdi
  __int64 (__fastcall *v14)(struct IAutoPlayUI *, _RTL_RUN_ONCE *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  CAutoplayDeviceData *v20; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType[2]; // [rsp+80h] [rbp-80h] BYREF
  GUID rguid; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v27[272]; // [rsp+310h] [rbp+210h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
  }
  DisplayName = -2147418113;
  v6 = 0LL;
  v7 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    rguid = GUID_NULL;
    ContainerIDFromDeviceID(*(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL), &rguid);
    if ( (*((_DWORD *)this + 4) & 0x40000) != 0 )
    {
      memset_0(sz, 0, 0x4EuLL);
      if ( !IsEqualGUID(&rguid, &GUID_NULL) )
      {
        StringFromGUID2(&rguid, sz, 39);
      }
      if ( sz[0] )
      {
        if ( !CAutoPlayParams::IsMetadataReady(sz) )
        {
          CAutoPlayParams::WaitForMetadataReady(this, sz);
        }
      }
      CAutoPlayParams::_SaveKnownCustomEventInfo(
        this,
        &rguid,
        *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL));
    }
    CAutoPlayParams::_DeleteCustomEventInfoIfExists(v8, &rguid);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v9, *((WCHAR **)this + 3), &rguid, &v20);
    if ( DisplayName < 0 )
    {
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      goto LABEL_39;
    }
    v10 = (struct IAutoPlayUI **)((char *)this + 56);
    if ( (int)CAutoplayDeviceData::GetUI(v20, (struct IAutoPlayUI **)this + 7) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
          *((const wchar_t **)this + 3));
      }
LABEL_21:
      DisplayName = CMountPoint::GetDisplayName(*((CMountPoint **)this + 6), (char *)psz, 0x100u);
      if ( DisplayName >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 6) + 200LL))(
                *((_QWORD *)this + 6),
                v27,
                272LL);
        if ( !v27[0] )
        {
          goto LABEL_26;
        }
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( v27[v12] );
        DisplayName = StringCchPrintfW(&v27[v12], 272 - v12, L",%d", v11);
        if ( DisplayName >= 0 )
        {
LABEL_26:
          memset_0(sz, 0, 0x4EuLL);
          *(_QWORD *)pdwType = 0LL;
          if ( !IsEqualGUID(&rguid, &GUID_NULL) && StringFromGUID2(&rguid, sz, 39) )
          {
            _GetRecommendedApp(sz, (char **)pdwType);
            v6 = *(void **)pdwType;
          }
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)*v10 + 88LL))(*v10);
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
          v13 = *v10;
          v14 = *(__int64 (__fastcall **)(struct IAutoPlayUI *, _RTL_RUN_ONCE *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND))(*(_QWORD *)*v10 + 24LL);
          v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 528LL))(*((_QWORD *)this + 6));
          DisplayName = v14(
                          v13,
                          &g_AutoplayDeviceDataManager,
                          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL),
                          *((_QWORD *)this + 3),
                          *((_DWORD *)this + 4),
                          *((_DWORD *)this + 3),
                          a2,
                          psz,
                          v27,
                          v15,
                          sz,
                          v6,
                          a3);
          v7 = 1;
          if ( DisplayName >= 0 )
          {
            DisplayName = CAutoplayDeviceData::SetUI(v20, *v10);
          }
          CoTaskMemFree(v6);
          if ( DisplayName >= 0 )
          {
            goto LABEL_35;
          }
        }
      }
      goto LABEL_34;
    }
    if ( (*((_DWORD *)this + 3) & 0x1FED) != 0 && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
    {
      memset_0(psz, 0, 0x208uLL);
      pcbData = 520;
      DisplayName = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0LL,
                      pdwType,
                      psz,
                      &pcbData);
      if ( DisplayName >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)this + 7);
        if ( DisplayName >= 0 )
        {
          goto LABEL_21;
        }
      }
    }
    else
    {
      DisplayName = -2147418113;
    }
LABEL_34:
    CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *((LPCWSTR *)this + 3));
    ATL::AtlComPtrAssign((struct IUnknown **)this + 7, 0LL);
LABEL_35:
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    if ( DisplayName >= 0 )
    {
      CAutoPlayParams::_Sniff(this, v16, v17);
    }
    CAutoplayDeviceData::Release(v20);
  }
LABEL_39:
  if ( a3 && !v7 )
  {
    DestroyWindow(a3);
  }
  return (unsigned int)DisplayName;
}
