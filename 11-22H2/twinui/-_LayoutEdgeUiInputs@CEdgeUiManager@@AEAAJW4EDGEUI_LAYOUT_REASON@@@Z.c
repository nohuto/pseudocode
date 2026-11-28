/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180023D28
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x180015140 (CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___--Invoke.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180021690 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004DF00 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18006FB70 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180091A80 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180093390 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_9938b65e9045f3bbcb12d88f4b421d30___1_IInspectable___unsigned_char_::Invoke @ 0x1800A60B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1800A60B0.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180105F90 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180105FC0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1802178E0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1802183D0 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180218490 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180218520 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x180218D00 (-OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180218FE0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18002206C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180022300 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x180024044 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x18009D518 (IsQueryWin32SubsystemHostPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801061A6 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801062C0 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r13d
  __int64 v4; // rcx
  bool v5; // r12
  int v6; // r15d
  ShareWindowHelpers *v7; // rcx
  char v8; // r14
  int v9; // eax
  bool IsShareWindowCommandSourceAvailable; // si
  enum _TABLETMODESTATE *v11; // rdx
  char v12; // si
  bool v13; // al
  LANGID ThreadUILanguage; // ax
  __int64 v15; // r9
  unsigned __int64 j; // r14
  char v17; // dl
  unsigned __int64 k; // r15
  __int64 v19; // r8
  unsigned __int64 v21; // r15
  unsigned __int64 i; // rsi
  __int64 v23; // r13
  unsigned int v24; // eax
  unsigned int v26; // [rsp+34h] [rbp-54h]
  _BYTE v27[16]; // [rsp+38h] [rbp-50h] BYREF
  wchar_t LCData[8]; // [rsp+48h] [rbp-40h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 568);
  v5 = 0;
  if ( v4 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v4 + 56LL))(v4, 7LL, v27);
    v26 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
        || (wcscpy(LCData, L"\x01"), (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", LCData) >= 0)
        && *(_DWORD *)LCData != 1 )
      {
        v8 = 0;
        v9 = 0;
      }
      else
      {
        v8 = 1;
        v9 = 0;
        if ( !*(_BYTE *)(a1 + 253)
          && !*(_BYTE *)(a1 + 254)
          && !*(_BYTE *)(a1 + 255)
          && !*(_BYTE *)(a1 + 257)
          && !*(_BYTE *)(a1 + 258) )
        {
          IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v7);
          if ( (int)TabletModeHelpers::QueryTabletMode(LCData, v11) >= 0 && *(_DWORD *)LCData == 1
            || *(_BYTE *)(a1 + 256)
            || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 252) )
          {
            v9 = 1;
          }
          else
          {
            v9 = 2;
          }
        }
      }
      if ( v9 != *(_DWORD *)(a1 + 248) )
      {
        *(_DWORD *)(a1 + 248) = v9;
        v21 = *(_QWORD *)(a1 + 336);
        for ( i = 0LL; i < v21; ++i )
          CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
            (CEdgeUiManager *)a1,
            *(void **)(*(_QWORD *)(a1 + 328) + 8 * i));
      }
      if ( *(_BYTE *)(a1 + 252)
        || *(_BYTE *)(a1 + 253)
        || *(_BYTE *)(a1 + 257)
        || !v8
        || (v12 = 1, *(_BYTE *)(a1 + 258)) )
      {
        v12 = 0;
      }
      v13 = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v7);
      if ( *(_BYTE *)(a1 + 252) && v13 )
        v12 = 1;
      ThreadUILanguage = GetThreadUILanguage();
      if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)LCData, 2) > 0 )
        v5 = *(_DWORD *)LCData == 1;
      if ( (v2 & 0xFFFFFFF7) == 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 88LL))(
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 560));
      for ( j = 0LL; j < 9; ++j )
      {
        LOBYTE(v15) = v5;
        (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64))(**(_QWORD **)(a1 + 8 * j + 368) + 40LL))(
          *(_QWORD *)(a1 + 8 * j + 368),
          v27,
          v2,
          v15);
        v17 = v12;
        for ( k = 0LL; v17 && k < *(_QWORD *)(a1 + 536); ++k )
        {
          v23 = *(_QWORD *)(a1 + 8 * j + 368);
          *(_QWORD *)LCData = *(_QWORD *)(*(_QWORD *)v23 + 96LL);
          v24 = CEdgeUiManager::_IndexFromEdgeInput(a1, *(_QWORD *)(*(_QWORD *)(a1 + 528) + 8 * k));
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))LCData)(v23, v24);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * j + 368) + 48LL))(*(_QWORD *)(a1 + 8 * j + 368));
        v2 = a2;
      }
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 144));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Inputs_Layout_Complete,
          v19,
          1u,
          (PEVENT_DATA_DESCRIPTOR)LCData);
      return v26;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v6;
}
