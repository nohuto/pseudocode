/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callers:
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_9938b65e9045f3bbcb12d88f4b421d30___1_IInspectable___unsigned_char_::Invoke
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsQueryWin32SubsystemHostPresent
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r13d
  __int64 v4; // rcx
  bool v5; // r12
  int v6; // r15d
  __int64 v7; // rdx
  ShareWindowHelpers *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  char v11; // r14
  int v12; // eax
  char IsShareWindowCommandSourceAvailable; // si
  enum _TABLETMODESTATE *v14; // rdx
  char v15; // si
  char v16; // al
  LANGID ThreadUILanguage; // ax
  __int64 v18; // r9
  unsigned __int64 j; // r14
  char v20; // dl
  unsigned __int64 k; // r15
  __int64 v22; // r8
  unsigned __int64 v24; // r15
  unsigned __int64 i; // rsi
  __int64 v26; // r13
  unsigned int v27; // eax
  unsigned int v29; // [rsp+34h] [rbp-54h]
  _BYTE v30[16]; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR LCData; // [rsp+48h] [rbp-40h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 568);
  v5 = 0;
  if ( v4 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v4 + 56LL))(v4, 7LL, v30);
    v29 = v6;
    if ( v6 >= 0 )
    {
      if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
        || (wcscpy((wchar_t *)&LCData, L"\x01"),
            (int)PolicyManager_GetPolicyInt((__int64)L"LockDown", (__int64)L"AllowEdgeSwipe", (__int64)&LCData) >= 0)
        && LODWORD(LCData.Ptr) != 1 )
      {
        v11 = 0;
        v12 = 0;
      }
      else
      {
        v11 = 1;
        v12 = 0;
        if ( !*(_BYTE *)(a1 + 253)
          && !*(_BYTE *)(a1 + 254)
          && !*(_BYTE *)(a1 + 255)
          && !*(_BYTE *)(a1 + 257)
          && !*(_BYTE *)(a1 + 258) )
        {
          IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v8, v7, v9, v10);
          if ( (int)TabletModeHelpers::QueryTabletMode(&LCData, v14) >= 0 && LODWORD(LCData.Ptr) == 1
            || *(_BYTE *)(a1 + 256)
            || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 252) )
          {
            v12 = 1;
          }
          else
          {
            v12 = 2;
          }
        }
      }
      if ( v12 != *(_DWORD *)(a1 + 248) )
      {
        *(_DWORD *)(a1 + 248) = v12;
        v24 = *(_QWORD *)(a1 + 336);
        for ( i = 0LL; i < v24; ++i )
        {
          CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
            (CEdgeUiManager *)a1,
            *(void **)(*(_QWORD *)(a1 + 328) + 8 * i),
            v9,
            v10);
        }
      }
      if ( *(_BYTE *)(a1 + 252)
        || *(_BYTE *)(a1 + 253)
        || *(_BYTE *)(a1 + 257)
        || !v11
        || (v15 = 1, *(_BYTE *)(a1 + 258)) )
      {
        v15 = 0;
      }
      v16 = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v8, v7, v9, v10);
      if ( *(_BYTE *)(a1 + 252) && v16 )
      {
        v15 = 1;
      }
      ThreadUILanguage = GetThreadUILanguage();
      if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)&LCData, 2) > 0 )
      {
        v5 = LODWORD(LCData.Ptr) == 1;
      }
      if ( (v2 & 0xFFFFFFF7) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 88LL))(
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 560));
      }
      for ( j = 0LL; j < 9; ++j )
      {
        LOBYTE(v18) = v5;
        (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64))(**(_QWORD **)(a1 + 8 * j + 368) + 40LL))(
          *(_QWORD *)(a1 + 8 * j + 368),
          v30,
          v2,
          v18);
        v20 = v15;
        for ( k = 0LL; v20 && k < *(_QWORD *)(a1 + 536); ++k )
        {
          v26 = *(_QWORD *)(a1 + 8 * j + 368);
          LCData.Ptr = *(_QWORD *)(*(_QWORD *)v26 + 96LL);
          v27 = CEdgeUiManager::_IndexFromEdgeInput(a1, *(struct IUnknown **)(*(_QWORD *)(a1 + 528) + 8 * k));
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))LCData.Ptr)(v26, v27);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * j + 368) + 48LL))(*(_QWORD *)(a1 + 8 * j + 368));
        v2 = a2;
      }
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 144));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Inputs_Layout_Complete,
          v22,
          1u,
          &LCData);
      }
      return v29;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v6;
}
