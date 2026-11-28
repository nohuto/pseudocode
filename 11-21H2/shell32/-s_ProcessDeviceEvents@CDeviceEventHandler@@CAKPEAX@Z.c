/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18030F440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020CF50 (WPP_SF_D.c)
 *     WPP_SF_SS @ 0x18020D338 (WPP_SF_SS.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180307580 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x18030799C (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180307E48 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18030A8F0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18030EBFC (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x18030EF6C (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1803BBB3C (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1804BD83C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1804BDADC (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1804BDC40 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1804BDCD0 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // r13d
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // esi
  DWORD TickCount; // ebx
  char *v9; // rdi
  int v10; // ebx
  int RecommededAndRegisteredApps; // esi
  int UI; // esi
  CAutoplayDeviceDataManager *v13; // rcx
  int v14; // eax
  SHORT AsyncKeyState; // ax
  int v16; // r8d
  struct IAutoPlayUI *v17; // rbx
  _QWORD *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  int v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  CAutoplayDeviceData *v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-98h] BYREF
  struct IAutoPlayUI *v26; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+94h] [rbp-74h] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F8h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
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
        (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
        ThreadId);
    LODWORD(v24) = SHCoInitialize();
    if ( (int)v24 >= 0 )
    {
      v7 = 1;
      v22[1] = 1;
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
          v22[1] = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v9 )
          goto LABEL_58;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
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
          v22[0] = 0;
          pcbData = 0;
          pv = 0LL;
          v25 = 0LL;
          RecommededAndRegisteredApps = 0;
          if ( StringFromGUID2((const GUID *const)(v9 + 8), sz, 39) )
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, &v25, (int *)&pcbData);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            ClearDeviceStage(*((const unsigned __int16 **)v9 + 3));
            goto LABEL_34;
          }
          UI = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                 (struct _GUID *)(v9 + 8),
                 *((unsigned __int16 **)v9 + 3),
                 *((unsigned int *)v9 + 10),
                 (int *)&ppv,
                 v22,
                 (LPWSTR *)&pv);
          if ( UI < 0 )
            goto LABEL_54;
          v10 = (int)ppv;
LABEL_34:
          if ( v10 && !*((_DWORD *)v9 + 10) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x26u,
                (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids);
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
            v14 = CAutoplayDeviceDataManager::AddDeviceData(
                    v13,
                    *((const unsigned __int16 **)v9 + 3),
                    (const struct _GUID *)(v9 + 8),
                    &v23);
            UI = v14;
            if ( v14 >= 0 )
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
              if ( UI >= 0 )
              {
                ppv = 0LL;
                SHCLSIDFromString(pvData, &pclsid);
                UI = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
                if ( UI >= 0 )
                {
                  UI = CAutoplayDeviceData::SetUI(v23, (struct IAutoPlayUI *)ppv);
                  if ( UI >= 0 )
                  {
                    AsyncKeyState = GetAsyncKeyState(16);
                    v16 = 0;
                    if ( AsyncKeyState < 0 )
                      v16 = 33;
                    UI = (*(__int64 (__fastcall **)(LPVOID, void *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           &g_AutoplayDeviceDataManager,
                           v9 + 8,
                           *((_QWORD *)v9 + 3),
                           v16,
                           v22[0],
                           *((_QWORD *)v9 + 4),
                           v25,
                           pv);
                    if ( UI < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v9 + 3));
                  }
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
              }
              goto LABEL_51;
            }
            if ( v14 == -2147024713 )
            {
              UI = CAutoplayDeviceData::GetUI(v23, &v26);
              if ( UI >= 0 )
              {
                v17 = v26;
                (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v26 + 104LL))(
                  v26,
                  *((_QWORD *)v9 + 3));
                (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v17 + 16LL))(v17);
              }
LABEL_51:
              CAutoplayDeviceData::Release(v23);
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
            if ( UI < 0 )
            {
LABEL_54:
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x27u,
                  (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
                  UI);
              }
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v25);
        }
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v9, 1);
        v7 = v22[1];
LABEL_58:
        if ( !v7 )
        {
          if ( !(_DWORD)v24 )
            CoUninitialize();
          break;
        }
      }
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v19 = 40;
      v20 = ThreadId;
LABEL_68:
      WPP_SF_d(v18[2], v19, (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids, v20);
    }
  }
  else if ( v5 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v19 = 41;
      v20 = v5;
      goto LABEL_68;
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
