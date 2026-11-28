/*
 * XREFs of _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802F0554
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a88e75b83792af2e6f860c1781048b08___::Run @ 0x1802F1150 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a88e75b83792af2e6f860c1781048b08___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEBAPEAXXZ @ 0x180026CEC (-get@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator() @ 0x1802F0458 (_lambda_344bd2db5951aaa692ef02cc91a8537e_--operator().c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1802F0D00 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802F10BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1802F1160 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802F1304 (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x1802F6DE4 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x1802F6E6C (-s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_a88e75b83792af2e6f860c1781048b08_::operator()(OOBEExperienceManager **a1)
{
  ATOM v2; // ax
  const char *v3; // r9
  __int64 v4; // rsi
  ATOM v5; // ax
  const char *v6; // r9
  __int64 v7; // r14
  ATOM v8; // ax
  const char *v9; // r9
  __int64 v10; // r15
  ATOM v11; // ax
  const char *v12; // r9
  __int64 v13; // r12
  const char *v14; // r9
  unsigned int LastError; // edi
  int v16; // r13d
  const char *v17; // r9
  __int64 v18; // rdx
  const char *v19; // r9
  const char *v20; // r9
  bool v21; // r13
  DWORD v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  wil::details::in1diag3 *v25; // rcx
  __int64 v26; // rdx
  const char *v27; // r9
  const char *v28; // r9
  const char *v29; // r9
  HANDLE pHandles; // [rsp+40h] [rbp-29h] BYREF
  MSG Msg; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned __int16 v34; // [rsp+D0h] [rbp+67h] BYREF
  char v35; // [rsp+D2h] [rbp+69h]
  ATOM v36; // [rsp+D8h] [rbp+6Fh]
  char v37; // [rsp+DAh] [rbp+71h]
  ATOM v38; // [rsp+E0h] [rbp+77h]
  char v39; // [rsp+E2h] [rbp+79h]
  ATOM v40; // [rsp+E8h] [rbp+7Fh]
  char v41; // [rsp+EAh] [rbp+81h]

  if ( !*((_QWORD *)*a1 + 40) )
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return LastError;
  }
  v2 = GlobalAddAtomW(L"UserOOBEDebugging");
  v4 = v2;
  if ( !v2 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x10C,
             (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
             v3);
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
    goto LABEL_48;
  }
  v38 = v5;
  v39 = 1;
  v8 = GlobalAddAtomW(L"UserOOBEAuditMode");
  v10 = v8;
  if ( !v8 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x10C,
                  (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                  v9);
    goto LABEL_46;
  }
  v40 = v8;
  v41 = 1;
  v11 = GlobalAddAtomW(L"WindowsAutopilotDiagnostics");
  v13 = v11;
  if ( !v11 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x10C,
                  (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                  v12);
    goto LABEL_44;
  }
  if ( RegisterHotKey(0LL, v4, 6u, 0x79u) )
  {
    v16 = v7;
    if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x10C,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v17);
LABEL_40:
      if ( !UnregisterHotKey(0LL, v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v29);
      goto LABEL_42;
    }
    if ( !RegisterHotKey(0LL, v10, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x10C,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v19);
LABEL_38:
      if ( !UnregisterHotKey(0LL, v16) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v28);
      goto LABEL_40;
    }
    LOBYTE(v18) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
      v18);
    if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v13, 6u, 0x44u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x10C,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v20);
      goto LABEL_36;
    }
    v34 = v13;
    v35 = 1;
    pHandles = (HANDLE)_get___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ((__int64)*a1 + 320);
    v21 = 0;
    do
    {
LABEL_16:
      v22 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v22 )
      {
        LastError = 0;
        v35 = 0;
        lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()(&v34, v23);
        v16 = v7;
LABEL_36:
        if ( !UnregisterHotKey(0LL, v10) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x10C,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v27);
        goto LABEL_38;
      }
    }
    while ( v22 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        goto LABEL_16;
      if ( Msg.message == 786 )
      {
        if ( Msg.wParam == v4 )
        {
          v21 = !v21;
          v24 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v21);
LABEL_30:
          v25 = retaddr;
          if ( v24 >= 0 )
            goto LABEL_32;
          goto LABEL_31;
        }
        if ( Msg.wParam == v7 )
        {
          v21 = 1;
          v24 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
          v25 = retaddr;
          if ( v24 >= 0 )
          {
            v24 = OOBEExperienceManager::s_LaunchCommandPrompt();
            goto LABEL_30;
          }
LABEL_31:
          wil::details::in1diag3::_Log_Hr(
            v25,
            (void *)0x10C,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v24);
          goto LABEL_32;
        }
        if ( Msg.wParam == v10 )
        {
          v24 = ExitUserOOBE();
          goto LABEL_30;
        }
        LOBYTE(v26) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
          v26);
        if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v13 )
        {
          v24 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
          goto LABEL_30;
        }
      }
LABEL_32:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x10C,
                (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v14);
LABEL_42:
  GlobalDeleteAtom(v13);
LABEL_44:
  GlobalDeleteAtom(v10);
LABEL_46:
  GlobalDeleteAtom(v7);
LABEL_48:
  GlobalDeleteAtom(v4);
  return LastError;
}
