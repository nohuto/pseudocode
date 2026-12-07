/*
 * XREFs of ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AbandonActiveAnimations@CDesktopManager@@AEAAXXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 *     ?Cleanup@CAnimationEngine@@QEAAXXZ
 *     ?Cleanup@CWaitForService@@QEAAXXZ
 *     ?CreateInstance@CAnimationEngine@@SAJPEAPEAV1@@Z
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 *     ?OpenComposedEvent@@YAJIKPEAPEAX@Z
 *     ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 *     ?RegisterWindowClass@CDesktopManager@@SAJPEBGP6A_JPEAUHWND__@@I_K_J@ZPEAG@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Shutdown@CDisplayBroker@@QEAAXXZ
 *     ?WaitFor@CWaitForService@@QEAA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopManager::DwmEventThreadProc(LPVOID lpThreadParameter)
{
  void *v2; // r15
  LARGE_INTEGER v3; // rbx
  bool v4; // r12
  __int64 (*v5)(HWND, unsigned int, unsigned __int64, __int64); // rdx
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  HRESULT v8; // eax
  int v9; // edi
  int Instance; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  signed int v14; // r13d
  const unsigned __int16 *v15; // rdx
  char v16; // di
  DWORD v17; // r14d
  CDesktopManager *v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // r8
  char v21; // dl
  DWORD v22; // r8d
  DWORD v23; // eax
  int v24; // r14d
  __int64 v25; // r8
  bool v26; // r13
  double v27; // xmm6_8
  CDesktopManager *v28; // rsi
  unsigned int v29; // r15d
  int v30; // r12d
  __int64 v31; // r12
  int v32; // eax
  __int64 v33; // rbx
  CWindowList *v34; // r14
  CDesktopManager *v35; // rdi
  int updated; // eax
  __int64 v37; // rdx
  wil::details **v38; // rdi
  int v39; // eax
  void *v40; // rdx
  int v41; // eax
  int v42; // eax
  signed __int32 v43; // eax
  CAnimationEngine *v44; // rax
  CAnimationEngine *v45; // rdi
  const unsigned __int16 *v46; // r8
  CDesktopManager *v47; // rcx
  CDesktopManager *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rdx
  signed __int32 v51; // eax
  signed __int32 LastError; // eax
  bool v54[8]; // [rsp+38h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v55; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v56[2]; // [rsp+48h] [rbp-C0h] BYREF
  void *v57; // [rsp+50h] [rbp-B8h] BYREF
  _RTL_CRITICAL_SECTION *v58; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER Frequency; // [rsp+68h] [rbp-A0h] BYREF
  tagMSG Frequency_8; // [rsp+70h] [rbp-98h] BYREF
  HANDLE pHandles[3]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE *v63; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE *v64; // [rsp+C0h] [rbp-48h]
  int v65; // [rsp+C8h] [rbp-40h]
  __int64 v66; // [rsp+CCh] [rbp-3Ch]
  _BYTE v67[80]; // [rsp+D8h] [rbp-30h] BYREF
  SC_HANDLE v68[12]; // [rsp+128h] [rbp+20h] BYREF
  _EVENT_DATA_DESCRIPTOR v69; // [rsp+188h] [rbp+80h] BYREF
  _EVENT_DATA_DESCRIPTOR v70; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v2 = 0LL;
  v57 = 0LL;
  v3.QuadPart = 0LL;
  Frequency.QuadPart = 0LL;
  v4 = 0;
  v54[1] = 0;
  *(_WORD *)&v54[4] = 0;
  v68[0] = 0LL;
  *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 150) = GetCurrentThreadId();
  SetLastError(0);
  if ( !QueryPerformanceFrequency(&Frequency) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( LastError >= 0 )
    {
      LastError = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, LastError, 0x8DBu);
    goto LABEL_140;
  }
  v7 = CDesktopManager::RegisterWindowClass(v6, v5, (unsigned __int16 *)&v54[4]);
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x8DDu);
LABEL_140:
    CWaitForService::Cleanup(v68);
    goto LABEL_141;
  }
  v8 = CoInitializeEx(0LL, 4u);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x8E4u);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x8E5u);
    goto LABEL_140;
  }
  Instance = CAnimationEngine::CreateInstance((struct CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance + 22);
  v14 = Instance;
  if ( Instance < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Instance, 0x8E7u);
LABEL_132:
    CWaitForService::Cleanup(v68);
    goto LABEL_133;
  }
  if ( (int)CDesktopManager::InitializeComObjects((LPVOID *)CDesktopManager::s_pDesktopManagerInstance, v11, v12, v13) < 0 )
  {
    CWaitForService::WaitFor((CWaitForService *)v68, v15);
  }
  SetLastError(0);
  if ( !SetEvent(lpThreadParameter) )
  {
    v51 = GetLastError();
    v14 = v51;
    if ( v51 > 0 )
    {
      v14 = (unsigned __int16)v51 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      v14 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x8F3u);
    goto LABEL_132;
  }
  v56[0] = 0;
  while ( 1 )
  {
    if ( !v2 && (int)MilCompositionEngine_GetComposedEventId((__int64)v56) >= 0 )
    {
      OpenComposedEvent(v56[0], v37, &v57);
      v2 = v57;
    }
    memset(&Frequency_8, 0, sizeof(Frequency_8));
    pHandles[0] = *(HANDLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 56LL);
    pHandles[1] = v2;
    v16 = 0;
    v17 = 2;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v18 = CDesktopManager::s_pDesktopManagerInstance;
    if ( CDesktopManager::s_pDesktopManagerInstance )
    {
      v19 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 22);
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      if ( *(_DWORD *)(v19 + 64) && *(_BYTE *)(v19 + 120) )
      {
        LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
      }
      else
      {
        LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
        if ( !CDesktopManager::s_fTimelineDirty && !*((_DWORD *)v18 + 136) || *((_BYTE *)v18 + 19) )
        {
          v16 = 0;
          goto LABEL_16;
        }
      }
      v16 = 1;
LABEL_16:
      *((_BYTE *)v18 + 18) = v16;
      v54[1] = v2 && *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 23) | (unsigned __int8)v16;
      if ( EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context[0], &UdwmAllAnimationFinished_Info) )
      {
        if ( v16 )
        {
          CDesktopManager::s_fFireAnimationFinished = 1;
        }
        else if ( CDesktopManager::s_fFireAnimationFinished == 1 )
        {
          if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              Microsoft_Windows_Dwm_Udwm_Provider_Context,
              &UdwmAllAnimationFinished_Info,
              v20,
              1u,
              &v69);
          }
          CDesktopManager::s_fFireAnimationFinished = 0;
        }
      }
    }
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( !v54[1] && v4 )
    {
      v21 = 1;
      v22 = 64;
LABEL_66:
      v17 = 1;
      v4 = 0;
      goto LABEL_25;
    }
    v21 = 0;
    v22 = 64;
    if ( !v54[1] )
    {
      goto LABEL_66;
    }
    if ( !v4 )
    {
      v3.QuadPart = -1LL;
      v4 = 1;
      v22 = 0;
      v16 = 0;
      goto LABEL_28;
    }
LABEL_25:
    if ( v21 )
    {
      goto LABEL_54;
    }
    v16 = 0;
    if ( !v4 )
    {
      v22 = -1;
    }
LABEL_28:
    v23 = MsgWaitForMultipleObjectsEx(v17, pHandles, v22, 0x1CFFu, 6u);
    if ( v23 == v17 )
    {
      break;
    }
    if ( v23 )
    {
      if ( v4 && (v23 == 1 || v23 == 258) )
      {
        v58 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v24 = 0;
        v14 = 0;
        if ( !CDesktopManager::s_pDesktopManagerInstance )
        {
          goto LABEL_53;
        }
        PerformanceCount.QuadPart = 0LL;
        SetLastError(0);
        if ( !QueryPerformanceCounter(&PerformanceCount) )
        {
          v43 = GetLastError();
          v14 = v43;
          if ( v43 > 0 )
          {
            v14 = (unsigned __int16)v43 | 0x80070000;
          }
          if ( v14 >= 0 )
          {
            v14 = -2003304445;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x826u);
          goto LABEL_53;
        }
        v26 = v4;
        if ( v3.QuadPart == -1 )
        {
          v3 = PerformanceCount;
        }
        v27 = (double)(PerformanceCount.LowPart - v3.LowPart) / (double)(int)Frequency.LowPart;
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            Microsoft_Windows_Dwm_Udwm_Provider_Context,
            &UdwmAnimation_Info,
            v25,
            1u,
            &v70);
        }
        v28 = CDesktopManager::s_pDesktopManagerInstance;
        CDesktopManager::AdvanceTimelines(CDesktopManager::s_pDesktopManagerInstance, v27, v25);
        v29 = *((_DWORD *)v28 + 136);
        if ( v29 )
        {
          v63 = v67;
          v64 = v67;
          v65 = 10;
          v66 = 10LL;
          v16 = 1;
          v30 = 0;
          if ( v29 <= 0xA )
          {
            memcpy_0(v67, *((const void **)v28 + 65), 8LL * v29);
            HIDWORD(v66) = v29;
            goto LABEL_41;
          }
          v41 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v63, 8u, v29, *((_QWORD *)v28 + 65));
          v30 = v41;
          LODWORD(v55) = v41;
          if ( v41 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0xC0u);
            v24 = v30;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0x7EBu);
            DynArrayImpl<0>::~DynArrayImpl<0>(&v63);
            v4 = v26;
            v14 = v24;
            goto LABEL_98;
          }
          v29 = HIDWORD(v66);
LABEL_41:
          v24 = v30;
          v31 = 0LL;
          v54[0] = v26;
          if ( v29 )
          {
            v54[0] = v26;
            while ( 1 )
            {
              v32 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v63[8 * v31] + 152LL))(*(_QWORD *)&v63[8 * v31]);
              v24 = v32;
              v14 = v32;
              if ( v32 < 0 )
              {
                break;
              }
              v31 = (unsigned int)(v31 + 1);
              if ( (unsigned int)v31 >= HIDWORD(v66) )
              {
                goto LABEL_45;
              }
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v32, 0x7EFu);
            DynArrayImpl<0>::~DynArrayImpl<0>(&v63);
            v4 = v54[0];
LABEL_98:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x806u);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x830u);
            v2 = v57;
            goto LABEL_53;
          }
LABEL_45:
          if ( v63 != v64 )
          {
            (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
            v63 = 0LL;
          }
          v4 = v54[0];
        }
        if ( *((_BYTE *)v28 + 23) )
        {
          v42 = CIconicBitmapRegistry::ProcessTick(*((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance
                                                   + 29));
          v24 = v42;
          v14 = v42;
          if ( v42 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v42, 0x7F5u);
            goto LABEL_98;
          }
        }
        v14 = v24;
        if ( v24 < 0 )
        {
          goto LABEL_98;
        }
        v33 = *((_QWORD *)v28 + 22);
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        if ( *(_DWORD *)(v33 + 64) && *(_BYTE *)(v33 + 120) )
        {
          LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
          v54[2] = 0;
          CAnimationEngine::OnTick(
            *((CAnimationEngine **)v28 + 22),
            *((double *)CDesktopManager::s_pDesktopManagerInstance + 33),
            &v54[2]);
          v16 |= v54[2];
        }
        else
        {
          LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
        }
        v3 = PerformanceCount;
        v2 = v57;
LABEL_53:
        LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x977u);
          goto LABEL_112;
        }
      }
    }
    else
    {
      v55 = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      v38 = (wil::details **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
      v39 = CGraphicsDeviceManager::CheckDXGIAdapter((CGraphicsDeviceManager *)v38, &v54[3]);
      v14 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          139LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
          (const char *)(unsigned int)v39);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x96Fu);
        CGuard<CDwmCS>::~CGuard<CDwmCS>(&v55);
        goto LABEL_112;
      }
      wil::details::ResetEvent(v38[7], v40);
      v14 = 0;
      v16 = !v54[3];
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v55);
    }
LABEL_54:
    if ( Frequency_8.message == 18 )
    {
      goto LABEL_112;
    }
    if ( v16 )
    {
      v58 = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      if ( !CDesktopManager::s_pDesktopManagerInstance )
      {
        goto LABEL_62;
      }
      v34 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54);
      if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 24) )
      {
        v55 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v35 = CDesktopManager::s_pDesktopManagerInstance;
        if ( GetCurrentThreadId() != *((_DWORD *)v35 + 150)
          && (int)CAnimationScheduler::GetActiveStoryboardCount(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance
                                                                + 23)) > 0 )
        {
          v44 = CDesktopManager::AcquireAnimationEngine();
          v45 = v44;
          if ( v44 )
          {
            if ( CAnimationEngine::IsIdle(v44) )
            {
              CAnimationEngine::Release(v45);
LABEL_60:
              LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
              goto LABEL_61;
            }
            CAnimationEngine::Release(v45);
          }
        }
        updated = CWindowList::ForceUpdateScene(v34);
        v14 = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6798LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
            (const char *)(unsigned int)updated);
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v55);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x989u);
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v58);
          goto LABEL_112;
        }
        goto LABEL_60;
      }
LABEL_61:
      v14 = 0;
LABEL_62:
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    }
  }
  if ( !PeekMessageW(&Frequency_8, 0LL, 0, 0, 1u) )
  {
    goto LABEL_54;
  }
  while ( Frequency_8.message != 18 )
  {
    DispatchMessageW(&Frequency_8);
    if ( !Frequency_8.hwnd )
    {
      CDesktopManager::HandleThreadMessage(Frequency_8.message, (HWND)Frequency_8.wParam, Frequency_8.lParam);
    }
    if ( !PeekMessageW(&Frequency_8, 0LL, 0, 0, 1u) )
    {
      goto LABEL_54;
    }
  }
LABEL_112:
  if ( v2 )
  {
    CloseHandle(v2);
  }
  CWaitForService::Cleanup(v68);
  v58 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( CDesktopManager::s_pDesktopManagerInstance )
  {
    CDesktopManager::EnableLivePreviewInputHooks(0, 0, v46);
    if ( *(_WORD *)&v54[4] )
    {
      UnregisterClassW((LPCWSTR)*(unsigned __int16 *)&v54[4], g_hInstance);
    }
    CDesktopManager::AbandonActiveAnimations(v47);
    v48 = CDesktopManager::s_pDesktopManagerInstance;
    v49 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 34);
    if ( v49 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v49 + 16LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                               + 34));
      v48 = CDesktopManager::s_pDesktopManagerInstance;
      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 34) = 0LL;
    }
    v50 = *((_QWORD *)v48 + 35);
    if ( v50 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v50 + 16LL))(*((_QWORD *)v48 + 35));
      v48 = CDesktopManager::s_pDesktopManagerInstance;
      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 35) = 0LL;
    }
    if ( *((_QWORD *)v48 + 22) )
    {
      CAnimationEngine::Cleanup(*((CAnimationEngine **)v48 + 22));
      v48 = CDesktopManager::s_pDesktopManagerInstance;
    }
    if ( *((_QWORD *)v48 + 22) )
    {
      CAnimationEngine::Release(*((CAnimationEngine **)v48 + 22));
      v48 = CDesktopManager::s_pDesktopManagerInstance;
      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 22) = 0LL;
    }
    CDisplayBroker::Shutdown(*((CDisplayBroker **)v48 + 28));
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v58);
LABEL_133:
  CoUninitialize();
  if ( v14 >= 0 )
  {
    return (unsigned int)v14;
  }
LABEL_141:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003302654, 0x9BEu);
  return 2291664642LL;
}
