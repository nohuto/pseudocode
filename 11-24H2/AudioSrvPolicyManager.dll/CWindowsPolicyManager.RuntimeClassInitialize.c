/*
 * XREFs of ?RuntimeClassInitialize@CWindowsPolicyManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCWindowsPolicyManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsPolicyManager@@@Z
 * Callees:
 *     ??$Make@VCPlaybackManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaybackManager@@@12@XZ
 *     ??$Make@VCStreamClassPolicyManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStreamClassPolicyManager@@@12@XZ
 *     ??$MakeAndInitialize@VCApplicationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCApplicationManager@@@Z
 *     ??$MakeAndInitialize@VCDuckingManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDuckingManager@@@Z
 *     ??1?$com_ptr_t@VCApplication@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?InitializeAudioThreadpool@@YAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISessionInternalEvents@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCDuckingManager@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TS_ServiceStart@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowsPolicyManager::RuntimeClassInitialize(CWindowsPolicyManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  __int64 *v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  CApplicationManager *v20; // rax
  DWORD v21; // eax
  int Policy; // eax
  CApplicationManager *v23; // [rsp+30h] [rbp-49h] BYREF
  __int64 Recipient[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v25; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v26[4]; // [rsp+50h] [rbp-29h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = InitializeAudioThreadpool();
  v3 = v2;
  if ( v2 >= 0 )
  {
    g_WorkerEventPort = CreateIoCompletionPort((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0LL, 0);
    if ( !g_WorkerEventPort )
    {
      v5 = 313LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
               v4);
    }
    g_EventWorkerThreadHandle = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)EventWorkerThread, 0LL, 0, 0LL);
    if ( !g_EventWorkerThreadHandle )
    {
      v5 = 316LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
               v4);
    }
    TS_ServiceStart();
    v23 = 0LL;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CApplicationManager,CApplicationManager,>((__int64 *)&v23);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 321LL;
      goto LABEL_17;
    }
    v10 = Microsoft::WRL::Details::Make<CStreamClassPolicyManager,>(Recipient);
    v11 = *v10;
    *v10 = 0LL;
    v12 = g_StreamClassPolicyManager;
    g_StreamClassPolicyManager = v11;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = Recipient[0];
    if ( Recipient[0] )
    {
      Recipient[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( g_StreamClassPolicyManager )
    {
      v15 = Microsoft::WRL::Details::Make<CPlaybackManager,>(Recipient);
      v16 = (volatile int *)*v15;
      *v15 = 0LL;
      v17 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = v16;
      if ( v17 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISessionInternalEvents>::Release(
          v17,
          v16);
      }
      v18 = Recipient[0];
      if ( Recipient[0] )
      {
        Recipient[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISessionInternalEvents>::Release(
          v18,
          v16);
      }
      if ( *((_QWORD *)this + 4) )
      {
        wil::com_ptr_t<CDuckingManager,wil::err_returncode_policy>::reset((__int64 *)this + 5, v16);
        v19 = Microsoft::WRL::Details::MakeAndInitialize<CDuckingManager,CDuckingManager,>((CDuckingManager **)this + 5);
        v3 = v19;
        if ( v19 >= 0 )
        {
          g_DuckingManager = (struct CDuckingManager *)*((_QWORD *)this + 5);
          v20 = v23;
          v23 = 0LL;
          g_ApplicationManager = v20;
          g_PlaybackManager = (struct CPlaybackManager *)*((_QWORD *)this + 4);
          memset_0(&spc, 0, sizeof(spc));
          if ( GetPwrCapabilities(&spc) && spc.AoAc )
          {
            g_bIsAoAcSystem = 1;
            Recipient[0] = (__int64)LowPowerEpochNotificationCallback;
            Recipient[1] = 0LL;
            v21 = PowerSettingRegisterNotification(
                    &GUID_LOW_POWER_EPOCH,
                    2u,
                    Recipient,
                    &g_hLowPowerEpochNotificationHandle);
            if ( v21 )
            {
              wil::details::in1diag3::_Log_Win32(
                retaddr,
                346LL,
                (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
                (const char *)v21);
            }
          }
          else
          {
            g_bIsAoAcSystem = 0;
          }
          v26[0] = 1;
          v26[1] = 2;
          v25 = 0LL;
          Policy = PolicyManager_GetPolicy(
                     (__int64)L"AboveLock",
                     (__int64)L"ConfigureAudioOnLockScreen",
                     (__int64)v26,
                     (__int64)&v25);
          if ( Policy >= 0 )
          {
            if ( *(_DWORD *)(v25 + 8) == 1 )
            {
              if ( *(_DWORD *)(v25 + 16) == 1 )
              {
                *((_DWORD *)this + 13) |= 1u;
              }
              else if ( *(_DWORD *)(v25 + 16) == 2 )
              {
                *((_DWORD *)this + 13) |= 3u;
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              352LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
              (const char *)(unsigned int)Policy);
          }
          wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v25);
          v3 = 0;
          goto LABEL_39;
        }
        v8 = (unsigned int)v19;
        v9 = 329LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
          (const char *)v8);
LABEL_39:
        wil::com_ptr_t<CApplication,wil::err_returncode_policy>::~com_ptr_t<CApplication,wil::err_returncode_policy>(
          (__int64 *)&v23,
          v14);
        return v3;
      }
      v9 = 327LL;
    }
    else
    {
      v9 = 324LL;
    }
    v3 = -2147024882;
    v8 = 2147942414LL;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    310LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
