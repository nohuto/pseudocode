/*
 * XREFs of _lambda_a88e75b83792af2e6f860c1781048b08_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a88e75b83792af2e6f860c1781048b08___::Run
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z
 *     ?get@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEBAPEAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()
 *     wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___
 *     wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_a88e75b83792af2e6f860c1781048b08_::operator()(OOBEExperienceManager **a1)
{
  ATOM v2; // ax
  const char *v3; // r9
  __int64 v4; // rdi
  ATOM v5; // ax
  const char *v6; // r9
  __int64 v7; // rsi
  ATOM v8; // ax
  const char *v9; // r9
  __int64 v10; // r14
  ATOM v11; // ax
  const char *v12; // r9
  __int64 v13; // r15
  const char *v14; // r9
  unsigned int LastError; // ebx
  const char *v16; // r9
  __int64 v17; // r8
  char *v18; // r9
  const char *v19; // r9
  unsigned __int8 v20; // r13
  DWORD v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  int v25; // eax
  const struct _GUID *v26; // rdx
  wil::details::in1diag3 *v27; // rcx
  __int64 v28; // r8
  int *v29; // r9
  const char *v30; // r9
  const char *v31; // r9
  const char *v32; // r9
  unsigned __int16 v34; // [rsp+30h] [rbp-39h] BYREF
  char v35; // [rsp+32h] [rbp-37h]
  unsigned __int16 v36; // [rsp+34h] [rbp-35h] BYREF
  char v37; // [rsp+36h] [rbp-33h]
  unsigned __int16 v38; // [rsp+38h] [rbp-31h] BYREF
  char v39; // [rsp+3Ah] [rbp-2Fh]
  ATOM v40; // [rsp+3Ch] [rbp-2Dh] BYREF
  char v41; // [rsp+3Eh] [rbp-2Bh]
  HANDLE pHandles; // [rsp+40h] [rbp-29h] BYREF
  MSG Msg; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ATOM v45; // [rsp+D0h] [rbp+67h] BYREF
  char v46; // [rsp+D2h] [rbp+69h]
  ATOM v47; // [rsp+D8h] [rbp+6Fh] BYREF
  char v48; // [rsp+DAh] [rbp+71h]
  ATOM v49; // [rsp+E0h] [rbp+77h] BYREF
  char v50; // [rsp+E2h] [rbp+79h]
  unsigned __int16 v51; // [rsp+E8h] [rbp+7Fh] BYREF
  char v52; // [rsp+EAh] [rbp+81h]

  if ( *((_QWORD *)*a1 + 40) )
  {
    v2 = GlobalAddAtomW(L"UserOOBEDebugging");
    v4 = v2;
    if ( v2 )
    {
      v40 = v2;
      v41 = 1;
      v5 = GlobalAddAtomW(L"UserOOBECommandPrompt");
      v7 = v5;
      if ( !v5 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v6);
        goto LABEL_50;
      }
      v45 = v5;
      v46 = 1;
      v8 = GlobalAddAtomW(L"UserOOBEAuditMode");
      v10 = v8;
      if ( !v8 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v9);
        goto LABEL_48;
      }
      v47 = v8;
      v48 = 1;
      v11 = GlobalAddAtomW(L"WindowsAutopilotDiagnostics");
      v13 = v11;
      if ( !v11 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v12);
        goto LABEL_46;
      }
      v49 = v11;
      v50 = 1;
      if ( !RegisterHotKey(0LL, v4, 6u, 0x79u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v14);
LABEL_8:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v49);
LABEL_46:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v47);
LABEL_48:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v45);
LABEL_50:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v40);
        return LastError;
      }
      v51 = v4;
      v52 = 1;
      if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v16);
LABEL_11:
        wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(&v51);
        goto LABEL_8;
      }
      v34 = v7;
      v35 = 1;
      if ( !RegisterHotKey(0LL, v10, 6u, 0x72u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v18);
LABEL_14:
        wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(&v34);
        goto LABEL_11;
      }
      v38 = v10;
      v39 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
        1u,
        v17,
        (int *)v18);
      if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v13, 6u, 0x44u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v19);
        wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(&v38);
        goto LABEL_14;
      }
      v36 = v13;
      v37 = 1;
      pHandles = (HANDLE)_get___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ((__int64)*a1 + 320);
      v20 = 0;
LABEL_19:
      while ( 1 )
      {
        v21 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
        if ( !v21 )
        {
          break;
        }
        if ( v21 == 1 )
        {
          while ( 1 )
          {
            if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
            {
              goto LABEL_19;
            }
            if ( Msg.message == 786 )
            {
              if ( Msg.wParam == v4 )
              {
                v20 = v20 == 0;
                v25 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v20);
LABEL_33:
                v27 = retaddr;
                if ( v25 >= 0 )
                {
                  goto LABEL_35;
                }
                goto LABEL_34;
              }
              if ( Msg.wParam == v7 )
              {
                v20 = 1;
                v25 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1u);
                v27 = retaddr;
                if ( v25 >= 0 )
                {
                  v25 = OOBEExperienceManager::s_LaunchCommandPrompt((const struct _GUID *)retaddr, v26);
                  goto LABEL_33;
                }
LABEL_34:
                wil::details::in1diag3::_Log_Hr(
                  v27,
                  268LL,
                  (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                  (const char *)(unsigned int)v25);
                goto LABEL_35;
              }
              if ( Msg.wParam == v10 )
              {
                v25 = ExitUserOOBE();
                goto LABEL_33;
              }
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
                1u,
                v28,
                v29);
              if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v13 )
              {
                v25 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
                goto LABEL_33;
              }
            }
LABEL_35:
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
      v37 = 0;
      lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()(&v36, v22, v23, v24);
      if ( !UnregisterHotKey(0LL, v10) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v30);
      }
      if ( !UnregisterHotKey(0LL, v7) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v31);
      }
      if ( !UnregisterHotKey(0LL, v4) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v32);
      }
      GlobalDeleteAtom(v13);
      GlobalDeleteAtom(v10);
      GlobalDeleteAtom(v7);
      GlobalDeleteAtom(v4);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x10C,
               (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
