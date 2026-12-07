/*
 * XREFs of ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CD@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID55478411@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CancelHoldAsync@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?IsCopilotHWKeyPressed@CopilotHotkeyManager@@AEAA_NXZ
 *     ?IsWinCHotKeyPressed@CopilotHotkeyManager@@AEAA_NXZ
 *     ?Provider@CopilotHotkeyManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 *     ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 */

LRESULT __fastcall CopilotHotkeyManager::v_WndProc(
        CopilotHotkeyManager *this,
        HWND a2,
        __int64 a3,
        int *a4,
        LPARAM lParam)
{
  char v7; // r14
  const char *v8; // r9
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  CopilotHotkeyManager *v13; // rcx
  CopilotHotkeyManager *v14; // rcx
  _DWORD *v15; // rsi
  char v16; // r14
  __int64 v17; // rcx
  char v18; // si
  CopilotHotkeyManager *v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r9
  __int64 v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v24; // [rsp+70h] [rbp+30h] BYREF

  if ( (_DWORD)a3 == 8 )
  {
    v20 = CopilotHotkeyManagerTelemetry::Provider((__int64)this);
    if ( *(_DWORD *)v20 > 5u )
    {
      v22[0] = (__int64)L"WM_KILLFOCUS";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v20,
        (unsigned __int8 *)dword_18087BCCF,
        0LL,
        v21,
        (const WCHAR **)v22);
    }
    goto LABEL_33;
  }
  if ( (_DWORD)a3 == 257 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID55478411>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_ID55478411>::GetImpl'::`2'::impl,
           (__int64)a2,
           a3,
           a4) )
    {
      v15 = (_DWORD *)((char *)this + 336);
      if ( (CopilotHotkeyManager::IsCopilotHWKeyPressed(v13) || *v15 != 110)
        && (CopilotHotkeyManager::IsWinCHotKeyPressed(v14) || *v15 != 109) )
      {
        return 0LL;
      }
      v16 = 1;
      AcquireSRWLockExclusive((PSRWLOCK)this + 8);
      if ( !*((_BYTE *)this + 75) )
      {
        v16 = 0;
        *((_BYTE *)this + 75) = 1;
      }
      ReleaseSRWLockExclusive((PSRWLOCK)this + 8);
      if ( v16 )
      {
        return 0LL;
      }
      if ( *v15 != 110 )
      {
        if ( *v15 == 109 )
        {
          CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[35]>((__int64)L"WM_KEYUP && !IsWinCHotKeyPressed()");
        }
        goto LABEL_33;
      }
    }
    else
    {
      v18 = 1;
      AcquireSRWLockExclusive((PSRWLOCK)this + 8);
      if ( !*((_BYTE *)this + 75) && !CopilotHotkeyManager::IsCopilotHWKeyPressed(v19) )
      {
        v18 = *((_BYTE *)this + 75);
        *((_BYTE *)this + 75) = 1;
      }
      ReleaseSRWLockExclusive((PSRWLOCK)this + 8);
      if ( v18 )
      {
        return 0LL;
      }
    }
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[37]>(v17);
LABEL_33:
    CopilotHotkeyManager::CancelHoldAsync((__int64)this - 104, &v24);
    return 0LL;
  }
  if ( (_DWORD)a3 != 275 || a4 != (int *)200 )
  {
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  v7 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 8);
  *((_BYTE *)this + 72) = 1;
  if ( !KillTimer(a2, 0xC8uLL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x5D8,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v8);
  }
  if ( !*((_BYTE *)this + 73) )
  {
    *((_BYTE *)this + 73) = 1;
    v7 = 1;
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 41,
                  (volatile signed __int32 **)v22)
    + 269) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)v22);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 8);
  if ( v7 )
  {
    v10 = CopilotHotkeyManagerTelemetry::Provider(v9);
    if ( *(_DWORD *)v10 > 5u )
    {
      v22[0] = (__int64)L"For wasWalkieTalkieActive: TrySendingCopilotHardwareKeyLongPressSignal(m_walkieTalkieActive /*isStart*/)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v10,
        (unsigned __int8 *)dword_18087BCCF,
        0LL,
        v11,
        (const WCHAR **)v22);
    }
    CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal((__int64)this - 104, &v24, *((_BYTE *)this + 73));
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 41,
                  (volatile signed __int32 **)v22)
    + 270) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)v22);
  }
  return 0LL;
}
