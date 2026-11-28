/*
 * XREFs of _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802E45C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a88e75b83792af2e6f860c1781048b08___::Run @ 0x1802E5240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a88e75b83792af2e6f860c1781048b08___--Run.c)
 * Callees:
 *     ?get@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEBAPEAXXZ @ 0x18005408C (-get@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180222E90 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___ @ 0x1802E44B8 (wil--details--ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___--_ScopeExitFn__lambda_b835.c)
 *     wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___ @ 0x1802E44E4 (wil--details--ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___--_ScopeExitFn__lambda_b333.c)
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator() @ 0x1802E4570 (_lambda_344bd2db5951aaa692ef02cc91a8537e_--operator().c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1802E4E20 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E51AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1802E5250 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802E5404 (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x1802EBE24 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x1802EBEAC (-s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ.c)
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
  __int64 v17; // rdx
  const char *v18; // r9
  const char *v19; // r9
  bool v20; // r13
  DWORD v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  const char *v26; // r9
  const char *v27; // r9
  const char *v28; // r9
  unsigned __int16 v30; // [rsp+30h] [rbp-39h] BYREF
  char v31; // [rsp+32h] [rbp-37h]
  unsigned __int16 v32; // [rsp+34h] [rbp-35h] BYREF
  char v33; // [rsp+36h] [rbp-33h]
  unsigned __int16 v34; // [rsp+38h] [rbp-31h] BYREF
  char v35; // [rsp+3Ah] [rbp-2Fh]
  ATOM v36; // [rsp+3Ch] [rbp-2Dh] BYREF
  char v37; // [rsp+3Eh] [rbp-2Bh]
  HANDLE pHandles; // [rsp+40h] [rbp-29h] BYREF
  MSG Msg; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ATOM v41; // [rsp+D0h] [rbp+67h] BYREF
  char v42; // [rsp+D2h] [rbp+69h]
  ATOM v43; // [rsp+D8h] [rbp+6Fh] BYREF
  char v44; // [rsp+DAh] [rbp+71h]
  ATOM v45; // [rsp+E0h] [rbp+77h] BYREF
  char v46; // [rsp+E2h] [rbp+79h]
  unsigned __int16 v47; // [rsp+E8h] [rbp+7Fh] BYREF
  char v48; // [rsp+EAh] [rbp+81h]

  if ( *((_QWORD *)*a1 + 40) )
  {
    v2 = GlobalAddAtomW(L"UserOOBEDebugging");
    v4 = v2;
    if ( v2 )
    {
      v36 = v2;
      v37 = 1;
      v5 = GlobalAddAtomW(L"UserOOBECommandPrompt");
      v7 = v5;
      if ( !v5 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v6);
        goto LABEL_50;
      }
      v41 = v5;
      v42 = 1;
      v8 = GlobalAddAtomW(L"UserOOBEAuditMode");
      v10 = v8;
      if ( !v8 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v9);
        goto LABEL_48;
      }
      v43 = v8;
      v44 = 1;
      v11 = GlobalAddAtomW(L"WindowsAutopilotDiagnostics");
      v13 = v11;
      if ( !v11 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v12);
        goto LABEL_46;
      }
      v45 = v11;
      v46 = 1;
      if ( !RegisterHotKey(0LL, v4, 6u, 0x79u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v14);
LABEL_8:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v45);
LABEL_46:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v43);
LABEL_48:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v41);
LABEL_50:
        wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___((__int64)&v36);
        return LastError;
      }
      v47 = v4;
      v48 = 1;
      if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v16);
LABEL_11:
        wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(&v47);
        goto LABEL_8;
      }
      v30 = v7;
      v31 = 1;
      if ( !RegisterHotKey(0LL, v10, 6u, 0x72u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v18);
LABEL_14:
        wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(&v30);
        goto LABEL_11;
      }
      v34 = v10;
      v35 = 1;
      LOBYTE(v17) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
        v17);
      if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v13, 6u, 0x44u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v19);
        wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(&v34);
        goto LABEL_14;
      }
      v32 = v13;
      v33 = 1;
      pHandles = (HANDLE)_get___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ((__int64)*a1 + 320);
      v20 = 0;
LABEL_19:
      while ( 1 )
      {
        v21 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
        if ( !v21 )
          break;
        if ( v21 == 1 )
        {
          while ( 1 )
          {
            if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
              goto LABEL_19;
            if ( Msg.message == 786 )
            {
              if ( Msg.wParam == v4 )
              {
                v20 = !v20;
                v23 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v20);
LABEL_33:
                v24 = retaddr;
                if ( v23 >= 0 )
                  goto LABEL_35;
                goto LABEL_34;
              }
              if ( Msg.wParam == v7 )
              {
                v20 = 1;
                v23 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
                v24 = retaddr;
                if ( v23 >= 0 )
                {
                  v23 = OOBEExperienceManager::s_LaunchCommandPrompt();
                  goto LABEL_33;
                }
LABEL_34:
                wil::details::in1diag3::_Log_Hr(
                  v24,
                  (void *)0x10C,
                  (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                  (const char *)(unsigned int)v23);
                goto LABEL_35;
              }
              if ( Msg.wParam == v10 )
              {
                v23 = ExitUserOOBE();
                goto LABEL_33;
              }
              LOBYTE(v25) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
                v25);
              if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v13 )
              {
                v23 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
                goto LABEL_33;
              }
            }
LABEL_35:
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
      v33 = 0;
      lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()(&v32, v22);
      if ( !UnregisterHotKey(0LL, v10) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v26);
      if ( !UnregisterHotKey(0LL, v7) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v27);
      if ( !UnregisterHotKey(0LL, v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v28);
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
               (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
