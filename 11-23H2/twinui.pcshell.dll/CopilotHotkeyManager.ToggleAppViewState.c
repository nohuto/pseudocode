/*
 * XREFs of ?ToggleAppViewState@CopilotHotkeyManager@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?Provider@CopilotHotkeyManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 */

char __fastcall CopilotHotkeyManager::ToggleAppViewState(volatile signed __int32 **this, HWND a2)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r9
  __int64 *p_dwProcessId; // rcx
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  const WCHAR *dwProcessId; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( !IsWindow(a2) )
  {
    return 0;
  }
  if ( a2 == GetForegroundWindow() )
  {
    LODWORD(dwProcessId) = 0;
    GetWindowThreadProcessId(a2, (LPDWORD)&dwProcessId);
    AllowSetForegroundWindow((DWORD)dwProcessId);
    PostMessageW(a2, 0x112u, 0xF020uLL, 0LL);
    v5 = CopilotHotkeyManagerTelemetry::Provider(v4);
    if ( *(_DWORD *)v5 > 5u )
    {
      v13 = (__int64)L"Copilot Hardware Key App is running and has foreground. Minimizing the app.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v5,
        (unsigned __int8 *)dword_18087BCCF,
        0LL,
        v6,
        (const WCHAR **)&v13);
    }
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                   this + 54,
                   (volatile signed __int32 **)&v13)
    + 80) = 1;
    p_dwProcessId = &v13;
  }
  else
  {
    SwitchToThisWindow(a2, 1);
    v9 = CopilotHotkeyManagerTelemetry::Provider(v8);
    if ( *(_DWORD *)v9 > 5u )
    {
      dwProcessId = L"Copilot Hardware Key App is running and does not have foreground. Restoring the app.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v9,
        (unsigned __int8 *)dword_18087BCCF,
        0LL,
        v10,
        &dwProcessId);
    }
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                   this + 54,
                   (volatile signed __int32 **)&dwProcessId)
    + 80) = 2;
    p_dwProcessId = (__int64 *)&dwProcessId;
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)p_dwProcessId);
  return 1;
}
