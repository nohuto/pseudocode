/*
 * XREFs of ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Create@CDesktopManager@@SAJPEAUIUnknown@@PEAPEAV1@@Z
 * Callees:
 *     ??0CAnimationClockCoordinator@@QEAA@XZ
 *     ??0CContactManager@@QEAA@XZ
 *     ??0CProjectionBorderManager@@QEAA@XZ
 *     ??0CTransitionVisualController@@QEAA@XZ
 *     ??0CWindowList@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCompositionEffectCache@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_InitializeWnf@CDesktopManager@@AEAAJXZ
 *     ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 *     ?Create@CGraphicsDeviceManager@@SAJPEAPEAV1@@Z
 *     ?Create@CLivePreview@@SAJPEAPEAV1@@Z
 *     ?Free@WPF@@YAXPEAVHeapBase@1@PEAX@Z
 *     ?Init@CIconicBitmapRegistry@@QEAAJXZ
 *     ?Init@CImmersiveIconicBitmapRegistry@@QEAAJXZ
 *     ?Init@CTextCache@@QEAAJXZ
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?ReadProductType@CDesktopManager@@AEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetEventCallback@CAnimationClockCoordinator@@QEAAJPEAUIAnimationClockEventListener@@@Z
 *     ?SetupDPIValues@CDesktopManager@@QEAAXXZ
 *     ?SetWindowAnimation@CDesktopManager@@SAX_N@Z
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopManager::Initialize(CDesktopManager *this, struct IUnknown *a2)
{
  HANDLE EventW; // r13
  int v4; // eax
  int v5; // ebx
  bool v6; // r12
  HKEY v7; // r15
  _QWORD *v8; // rbx
  HKEY v9; // r14
  char v10; // al
  CWindowList *v11; // rax
  CWindowList *v12; // rbx
  CWindowList *v13; // rax
  int v14; // r9d
  CContactManager *v15; // rax
  CContactManager *v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  CTransitionVisualController *v18; // rax
  CTransitionVisualController *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  CAnimationClockCoordinator *v22; // rax
  CAnimationClockCoordinator *v23; // r8
  CDesktopManager *v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  int Factory; // eax
  CBaseObject *v28; // rcx
  __int64 v29; // rax
  CTextCache *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  int *v35; // r9
  CProjectionBorderManager *v36; // rax
  CProjectionBorderManager *v37; // rax
  CCompositionEffectCache *v38; // r14
  WPF *v39; // rcx
  void *v40; // r8
  int v41; // r9d
  signed __int32 v42; // eax
  HANDLE Thread; // rax
  signed __int32 v44; // eax
  signed __int32 LastError; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-40h]
  unsigned int phkResulta; // [rsp+20h] [rbp-40h]
  __int64 v49; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  _DWORD pvParam[2]; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handles; // [rsp+48h] [rbp-18h] BYREF
  HKEY v53; // [rsp+50h] [rbp-10h] BYREF
  char v54; // [rsp+58h] [rbp-8h]
  _RTL_CRITICAL_SECTION *cbData; // [rsp+A8h] [rbp+48h] BYREF
  int Data; // [rsp+B0h] [rbp+50h] BYREF
  DWORD Type; // [rsp+B8h] [rbp+58h] BYREF

  v49 = 0LL;
  EventW = 0LL;
  hKey = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_3ae5dff1_7681_484a_956a_6fd06c8e671e,
         &v49);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, v4, 0x15Au);
    goto LABEL_133;
  }
  *((_BYTE *)this + 20) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 9) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 24LL))(v49);
  Handles = &hKey;
  v53 = 0LL;
  v54 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\Dwm", 0, 0x20019u, &v53) == 0;
  if ( v54 )
  {
    v7 = v53;
    v8 = Handles;
    v9 = *(HKEY *)Handles;
    if ( *(_QWORD *)Handles )
    {
      LOBYTE(cbData) = 0;
      HIDWORD(cbData) = GetLastError();
      RegCloseKey(v9);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&cbData);
    }
    *v8 = v7;
  }
  if ( v6 )
  {
    LODWORD(cbData) = 4;
    if ( !RegQueryValueExW(hKey, L"ForceEffectMode", 0LL, &Type, (LPBYTE)&Data, (LPDWORD)&cbData) && Data == 2 )
    {
      *((_BYTE *)this + 29) = 1;
    }
    LODWORD(cbData) = 4;
    if ( !RegQueryValueExW(hKey, L"ForceDisableModeChangeAnimation", 0LL, &Type, (LPBYTE)&Data, (LPDWORD)&cbData) )
    {
      v10 = CDesktopManager::s_forceDisableModeChangeAnimation;
      if ( Data )
      {
        v10 = 1;
      }
      CDesktopManager::s_forceDisableModeChangeAnimation = v10;
    }
  }
  v11 = (CWindowList *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                         WPF::g_pProcessHeap,
                         712LL);
  v12 = v11;
  cbData = (_RTL_CRITICAL_SECTION *)v11;
  if ( v11 )
  {
    memset_0(v11, 0, 0x2C8uLL);
    v13 = CWindowList::CWindowList(v12);
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)this + 54) = v13;
  if ( v13 )
  {
    v15 = (CContactManager *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                               WPF::g_pProcessHeap,
                               328LL);
    cbData = (_RTL_CRITICAL_SECTION *)v15;
    if ( v15 )
    {
      v16 = CContactManager::CContactManager(v15);
    }
    else
    {
      v16 = 0LL;
    }
    *((_QWORD *)this + 20) = v16;
    if ( !v16 )
    {
      phkResult = 403;
      goto LABEL_20;
    }
    v17 = (_RTL_CRITICAL_SECTION *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                       + 8LL))(
                                     WPF::g_pProcessHeap,
                                     8LL);
    cbData = v17;
    if ( v17 )
    {
      v17->DebugInfo = 0LL;
    }
    else
    {
      v17 = 0LL;
    }
    *((_QWORD *)this + 28) = v17;
    if ( !v17 )
    {
      phkResult = 406;
      goto LABEL_20;
    }
    v18 = (CTransitionVisualController *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                             + 16LL))(
                                           WPF::g_pProcessHeap,
                                           192LL);
    cbData = (_RTL_CRITICAL_SECTION *)v18;
    if ( v18 )
    {
      v19 = CTransitionVisualController::CTransitionVisualController(v18);
    }
    else
    {
      v19 = 0LL;
    }
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) = v19;
    if ( !v19 )
    {
      phkResult = 409;
      goto LABEL_20;
    }
    v20 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
            WPF::g_pProcessHeap,
            88LL);
    v21 = v20;
    cbData = (_RTL_CRITICAL_SECTION *)v20;
    if ( v20 )
    {
      *(_QWORD *)v20 = &CAnimationScheduler::`vftable'{for `IAnimationListener'};
      *(_QWORD *)(v20 + 8) = &CAnimationScheduler::`vftable'{for `IAnimationClockEventListener'};
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
      *(_QWORD *)(v20 + 32) = 0LL;
      *(_DWORD *)(v20 + 40) = 0;
      *(_QWORD *)(v20 + 48) = 0LL;
      *(_QWORD *)(v20 + 56) = 0LL;
      *(_QWORD *)(v20 + 64) = 0LL;
      *(_DWORD *)(v20 + 72) = 0;
      *(_BYTE *)(v20 + 80) = 0;
    }
    else
    {
      v21 = 0LL;
    }
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) = v21;
    if ( !v21 )
    {
      phkResult = 412;
      goto LABEL_20;
    }
    v22 = (CAnimationClockCoordinator *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                            + 8LL))(
                                          WPF::g_pProcessHeap,
                                          88LL);
    cbData = (_RTL_CRITICAL_SECTION *)v22;
    if ( v22 )
    {
      v23 = CAnimationClockCoordinator::CAnimationClockCoordinator(v22);
    }
    else
    {
      v23 = 0LL;
    }
    v24 = CDesktopManager::s_pDesktopManagerInstance;
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 21) = v23;
    if ( !v23 )
    {
      phkResult = 415;
      goto LABEL_20;
    }
    v25 = CAnimationClockCoordinator::SetEventCallback(
            v23,
            (struct IAnimationClockEventListener *)((*((_QWORD *)v24 + 23) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v24 + 23) >> 64)));
    v5 = v25;
    if ( v25 < 0 )
    {
      phkResult = 418;
LABEL_50:
      v14 = v25;
      goto LABEL_21;
    }
    pvParam[0] = 8;
    if ( SystemParametersInfoW(0x48u, 8u, pvParam, 0) )
    {
      CDesktopManager::SetWindowAnimation(pvParam[1] != 0);
    }
    v25 = DwmRedirectionManagerInitialize(*((_QWORD *)this + 54), (__int64)this + 64);
    v5 = v25;
    if ( v25 < 0 )
    {
      phkResult = 432;
      goto LABEL_50;
    }
    v26 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = 0LL;
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    Factory = CCompositor::Create((struct CCompositor **)this + 6);
    v5 = Factory;
    if ( Factory >= 0 )
    {
      v28 = (CBaseObject *)*((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = 0LL;
      if ( v28 )
      {
        CBaseObject::Release(v28);
      }
      Factory = CGraphicsDeviceManager::Create((struct CGraphicsDeviceManager **)this + 7);
      v5 = Factory;
      if ( Factory >= 0 )
      {
        v29 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                WPF::g_pProcessHeap,
                128LL);
        v30 = (CTextCache *)v29;
        if ( v29 )
        {
          *(_DWORD *)(v29 + 100) = 0;
          *(_QWORD *)v29 = &CTextCache::`vftable';
          memset_0((void *)(v29 + 8), 0, 0x5CuLL);
          *((_QWORD *)v30 + 13) = 0LL;
          *((_QWORD *)v30 + 14) = 0LL;
          *((_QWORD *)v30 + 15) = 0LL;
        }
        else
        {
          v30 = 0LL;
        }
        *((_QWORD *)this + 26) = v30;
        if ( !v30 )
        {
          v5 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, -2147024882, 0x1BFu);
          goto LABEL_129;
        }
        Factory = CTextCache::Init(v30);
        v5 = Factory;
        if ( Factory >= 0 )
        {
          v31 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                  WPF::g_pProcessHeap,
                  112LL);
          cbData = (_RTL_CRITICAL_SECTION *)v31;
          if ( v31 )
          {
            *(_QWORD *)v31 = &CIconicBitmapRegistry::`vftable';
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = 0LL;
            *(_QWORD *)(v31 + 32) = 0LL;
            *(_DWORD *)(v31 + 40) = 0;
            *(_QWORD *)(v31 + 48) = 0LL;
            *(_QWORD *)(v31 + 56) = 0LL;
            *(_QWORD *)(v31 + 64) = 0LL;
            *(_DWORD *)(v31 + 72) = 0;
            *(_QWORD *)(v31 + 96) = 0LL;
          }
          else
          {
            v31 = 0LL;
          }
          *((_QWORD *)this + 29) = v31;
          if ( !v31 )
          {
            v5 = -2147024882;
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, -2147024882, 0x1C3u);
            goto LABEL_129;
          }
          Factory = CIconicBitmapRegistry::Init((CIconicBitmapRegistry *)v31);
          v5 = Factory;
          if ( Factory >= 0 )
          {
            v32 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                    WPF::g_pProcessHeap,
                    88LL);
            cbData = (_RTL_CRITICAL_SECTION *)v32;
            if ( v32 )
            {
              *(_QWORD *)v32 = &CImmersiveIconicBitmapRegistry::`vftable';
              *(_QWORD *)(v32 + 16) = 0LL;
              *(_QWORD *)(v32 + 24) = 0LL;
              *(_QWORD *)(v32 + 32) = 0LL;
              *(_DWORD *)(v32 + 40) = 0;
              *(_QWORD *)(v32 + 48) = 0LL;
              *(_QWORD *)(v32 + 56) = 0LL;
              *(_QWORD *)(v32 + 64) = 0LL;
              *(_DWORD *)(v32 + 72) = 0;
              *(_QWORD *)(v32 + 80) = 0LL;
            }
            else
            {
              v32 = 0LL;
            }
            *((_QWORD *)this + 30) = v32;
            if ( !v32 )
            {
              v5 = -2147024882;
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, -2147024882, 0x1C7u);
              goto LABEL_129;
            }
            Factory = CImmersiveIconicBitmapRegistry::Init((CImmersiveIconicBitmapRegistry *)v32);
            v5 = Factory;
            if ( Factory >= 0 )
            {
              CDesktopManager::SetupDPIValues(this);
              *((_DWORD *)this + 118) = -1;
              if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
              {
                McTemplateU0q_EtwEventWriteTransfer(v33, &UdwmStartup_Info, 1LL);
              }
              CDesktopManager::UpdateRemotingMode(this);
              Factory = WICCreateImagingFactory_Proxy(567LL, (__int64)this + 248);
              v5 = Factory;
              if ( Factory >= 0 )
              {
                Factory = DWriteCreateFactory(
                            0LL,
                            (__int64)&GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48,
                            (__int64)this + 256);
                v5 = Factory;
                if ( Factory >= 0 )
                {
                  LODWORD(cbData) = 13;
                  Factory = CDesktopManager::UpdateSettings(this, (unsigned int *)&cbData, v34, v35);
                  v5 = Factory;
                  if ( Factory >= 0 )
                  {
                    Factory = CLivePreview::Create((struct CLivePreview **)this + 57);
                    v5 = Factory;
                    if ( Factory >= 0 )
                    {
                      v36 = (CProjectionBorderManager *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                                                          WPF::g_pProcessHeap,
                                                          584LL);
                      cbData = (_RTL_CRITICAL_SECTION *)v36;
                      if ( v36 )
                      {
                        v37 = CProjectionBorderManager::CProjectionBorderManager(v36);
                      }
                      else
                      {
                        v37 = 0LL;
                      }
                      *((_QWORD *)this + 58) = v37;
                      if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58) )
                      {
                        v5 = -2147024882;
                        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, -2147024882, 0x1EEu);
                        goto LABEL_129;
                      }
                      Handles = (char *)this + 216;
                      v53 = 0LL;
                      v54 = 1;
                      v5 = CCompositionEffectCache::Create((struct CCompositionEffectCache **)&v53);
                      if ( v54 )
                      {
                        v38 = *(CCompositionEffectCache **)Handles;
                        *(_QWORD *)Handles = v53;
                        if ( v38 )
                        {
                          CCompositionEffectCache::~CCompositionEffectCache(v38);
                          WPF::Free(v39, v38, v40);
                        }
                      }
                      if ( v5 >= 0 )
                      {
                        Factory = CWindowList::Initialize(*((struct CVisual ***)this + 54));
                        v5 = Factory;
                        if ( Factory < 0 )
                        {
                          phkResulta = 498;
                          goto LABEL_127;
                        }
                        SetLastError(0);
                        EventW = CreateEventW(0LL, 1, 0, 0LL);
                        if ( EventW )
                        {
                          SetLastError(0);
                          Thread = CreateThread(
                                     0LL,
                                     0LL,
                                     CDesktopManager::DwmEventThreadProc,
                                     EventW,
                                     0,
                                     (LPDWORD)this + 150);
                          *((_QWORD *)this + 76) = Thread;
                          if ( Thread )
                          {
                            SetThreadDescription(Thread, L"uDWM Event Thread");
                            Handles = EventW;
                            v53 = (HKEY)*((_QWORD *)this + 76);
                            SetLastError(0);
                            if ( !WaitForMultipleObjects(2u, &Handles, 0, 0xFFFFFFFF) )
                            {
                              Factory = CDesktopManager::_InitializeWnf(this);
                              v5 = Factory;
                              if ( Factory >= 0 )
                              {
                                CDesktopManager::ReadProductType(this);
                                *((_BYTE *)this + 24) = 1;
LABEL_132:
                                CloseHandle(EventW);
                                goto LABEL_133;
                              }
                              phkResulta = 537;
                              goto LABEL_127;
                            }
                            LastError = GetLastError();
                            v5 = LastError;
                            if ( LastError > 0 )
                            {
                              v5 = (unsigned __int16)LastError | 0x80070000;
                            }
                            if ( v5 >= 0 )
                            {
                              v5 = -2003304445;
                            }
                            phkResulta = 532;
                          }
                          else
                          {
                            v44 = GetLastError();
                            v5 = v44;
                            if ( v44 > 0 )
                            {
                              v5 = (unsigned __int16)v44 | 0x80070000;
                            }
                            if ( v5 >= 0 )
                            {
                              v5 = -2003304445;
                            }
                            phkResulta = 515;
                          }
                        }
                        else
                        {
                          v42 = GetLastError();
                          v5 = v42;
                          if ( v42 > 0 )
                          {
                            v5 = (unsigned __int16)v42 | 0x80070000;
                          }
                          if ( v5 >= 0 )
                          {
                            v5 = -2003304445;
                          }
                          phkResulta = 506;
                        }
                      }
                      else
                      {
                        phkResulta = 496;
                      }
                      v41 = v5;
LABEL_128:
                      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, v41, phkResulta);
LABEL_129:
                      CDesktopManager::NotifyRedirectionShutdown(this);
                      cbData = &CDesktopManager::s_csDwmInstance;
                      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
                      DwmRedirectionManagerShutdown();
                      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
                      if ( !EventW )
                      {
                        goto LABEL_133;
                      }
                      goto LABEL_132;
                    }
                    phkResulta = 491;
                  }
                  else
                  {
                    phkResulta = 489;
                  }
                }
                else
                {
                  phkResulta = 474;
                }
              }
              else
              {
                phkResulta = 467;
              }
            }
            else
            {
              phkResulta = 456;
            }
          }
          else
          {
            phkResulta = 452;
          }
        }
        else
        {
          phkResulta = 448;
        }
      }
      else
      {
        phkResulta = 439;
      }
    }
    else
    {
      phkResulta = 436;
    }
LABEL_127:
    v41 = Factory;
    goto LABEL_128;
  }
  phkResult = 400;
LABEL_20:
  v14 = -2147024882;
  v5 = -2147024882;
LABEL_21:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, v14, phkResult);
LABEL_133:
  if ( v49 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    v49 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return (unsigned int)v5;
}
