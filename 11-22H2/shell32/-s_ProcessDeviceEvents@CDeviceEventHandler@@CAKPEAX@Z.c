/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1801B0D20 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18026E238 (WPP_SF_D.c)
 *     WPP_SF_SS @ 0x18026E61C (WPP_SF_SS.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x18035B2EC (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18035B798 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18035E1E0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1803624DC (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x180362848 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x18043D148 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18053FFAC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18054033C (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1805404A0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x180540530 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // edi
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // esi
  DWORD TickCount; // ebx
  char *v9; // rdi
  int v10; // ebx
  int RecommededAndRegisteredApps; // esi
  _DWORD *v12; // r13
  int UI; // esi
  CAutoplayDeviceDataManager *v14; // rcx
  int v15; // eax
  SHORT AsyncKeyState; // ax
  int v17; // r8d
  unsigned __int16 *v18; // r13
  struct IAutoPlayUI *v19; // rbx
  _QWORD *v20; // rcx
  unsigned __int16 v21; // dx
  int v22; // r9d
  unsigned __int16 *v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+60h] [rbp-A8h] BYREF
  int v26; // [rsp+64h] [rbp-A4h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  CAutoplayDeviceData *v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  struct IAutoPlayUI *v30; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+9Ch] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pvData[264]; // [rsp+108h] [rbp+0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  LODWORD(v27) = ThreadId;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner && CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
  {
    if ( *(int *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents > 0 )
      v5 = ThreadId;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v5;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v5 == ThreadId )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
        ThreadId);
    LODWORD(v29) = SHCoInitialize();
    if ( (int)v29 >= 0 )
    {
      v7 = 1;
      v26 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( (!CDeviceEventHandler::s_dpaDeviceInterfaceEvents
              || !*(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents)
             && GetTickCount() - TickCount < 0xC8 )
          Sleep(0x19u);
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v9 = (char *)DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v9 )
        {
          v7 = 0;
          v26 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v9 )
          goto LABEL_65;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
            *((const wchar_t **)v9 + 6),
            *((_QWORD *)v9 + 3));
        v10 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v9 + 3));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          LODWORD(ppv) = 1;
          v25 = 0;
          pcbData = 0;
          pv = 0LL;
          v24 = 0LL;
          RecommededAndRegisteredApps = 0;
          if ( StringFromGUID2((const GUID *const)(v9 + 8), sz, 39) )
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, &v24, (int *)&pcbData);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            ClearDeviceStage(*((const unsigned __int16 **)v9 + 3));
            v12 = v9 + 40;
            goto LABEL_34;
          }
          v12 = v9 + 40;
          UI = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                 (struct _GUID *)(v9 + 8),
                 *((unsigned __int16 **)v9 + 3),
                 *((unsigned int *)v9 + 10),
                 (int *)&ppv,
                 &v25,
                 (LPWSTR *)&pv);
          if ( UI >= 0 )
          {
            v10 = (int)ppv;
LABEL_34:
            if ( !v10 || *v12 )
            {
              v18 = v24;
            }
            else
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x26u,
                  (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids);
              }
              CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
              v15 = CAutoplayDeviceDataManager::AddDeviceData(
                      v14,
                      *((const unsigned __int16 **)v9 + 3),
                      (const struct _GUID *)(v9 + 8),
                      &v28);
              UI = v15;
              if ( v15 < 0 )
              {
                if ( v15 == -2147024713 )
                {
                  UI = CAutoplayDeviceData::GetUI(v28, &v30);
                  if ( UI >= 0 )
                  {
                    v19 = v30;
                    (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v30 + 104LL))(
                      v30,
                      *((_QWORD *)v9 + 3));
                    (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v19 + 16LL))(v19);
                  }
                  CAutoplayDeviceData::Release(v28);
                }
                v18 = v24;
              }
              else
              {
                memset_0(pvData, 0, 0x208uLL);
                pcbData = 520;
                UI = SHGetValueW(
                       HKEY_LOCAL_MACHINE,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                       0LL,
                       &pdwType,
                       pvData,
                       &pcbData);
                if ( UI < 0 )
                {
                  v18 = v24;
                }
                else
                {
                  ppv = 0LL;
                  SHCLSIDFromString(pvData, &pclsid);
                  UI = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
                  if ( UI < 0 || (UI = CAutoplayDeviceData::SetUI(v28, (struct IAutoPlayUI *)ppv), UI < 0) )
                  {
                    v18 = v24;
                  }
                  else
                  {
                    AsyncKeyState = GetAsyncKeyState(16);
                    v17 = 0;
                    if ( AsyncKeyState < 0 )
                      v17 = 33;
                    v18 = v24;
                    UI = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           &g_AutoplayDeviceDataManager,
                           v9 + 8,
                           *((_QWORD *)v9 + 3),
                           v17,
                           v25,
                           *((_QWORD *)v9 + 4),
                           v24,
                           pv);
                    if ( UI < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v9 + 3));
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
                }
                CAutoplayDeviceData::Release(v28);
              }
              LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
              if ( UI < 0 )
              {
LABEL_59:
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x27u,
                    (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
                    UI);
                }
              }
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(v18);
            goto LABEL_64;
          }
          v18 = v24;
          goto LABEL_59;
        }
LABEL_64:
        CDeviceEventInfo::`scalar deleting destructor'((CDeviceEventInfo *)v9, 1);
        v7 = v26;
LABEL_65:
        if ( !v7 )
        {
          if ( !(_DWORD)v29 )
            CoUninitialize();
          ThreadId = v27;
          break;
        }
      }
    }
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 40;
      v22 = ThreadId;
LABEL_76:
      WPP_SF_d(v20[2], v21, (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids, v22);
    }
  }
  else if ( v5 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 41;
      v22 = v5;
      goto LABEL_76;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)&pclsid,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  return 1LL;
}
