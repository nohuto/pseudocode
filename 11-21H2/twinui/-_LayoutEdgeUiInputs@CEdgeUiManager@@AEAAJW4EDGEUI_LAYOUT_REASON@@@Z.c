/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800715A0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x180014250 (CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___--Invoke.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180032290 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180070ED0 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180071530 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180071570 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18007CB70 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A1420 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1800E5360 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801FBDD0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801FC9E0 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1801FCAA0 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1801FCB30 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::Invoke @ 0x1801FCC40 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1801FCC40.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801FD6E0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800718B4 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180071A88 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180071B40 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180071D54 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x1800ABA30 (IsQueryWin32SubsystemHostPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801FDE8C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801FE2C0 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r15d
  __int64 v4; // rcx
  int v5; // r12d
  ShareWindowHelpers *v6; // rcx
  char v7; // r14
  int v8; // eax
  bool IsShareWindowCommandSourceAvailable; // si
  enum _TABLETMODESTATE *v10; // rdx
  char v11; // si
  bool v12; // al
  LANGID ThreadUILanguage; // ax
  bool v14; // dl
  __int64 v15; // r9
  unsigned __int64 j; // r14
  char v17; // dl
  unsigned __int64 k; // r15
  __int64 v19; // r8
  unsigned __int64 v21; // r15
  unsigned __int64 i; // rsi
  __int64 v23; // r13
  unsigned int v24; // eax
  bool v25; // [rsp+30h] [rbp-58h]
  _BYTE v27[16]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD CallbackContext[2]; // [rsp+48h] [rbp-40h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 568);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v4 + 56LL))(v4, 7LL, v27);
    if ( v5 >= 0 )
    {
      if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
        || (LODWORD(CallbackContext[0]) = 1,
            (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", CallbackContext) >= 0)
        && LODWORD(CallbackContext[0]) != 1 )
      {
        v7 = 0;
        v8 = 0;
      }
      else
      {
        v7 = 1;
        v8 = 0;
        if ( !*(_BYTE *)(a1 + 253)
          && !*(_BYTE *)(a1 + 254)
          && !*(_BYTE *)(a1 + 255)
          && !*(_BYTE *)(a1 + 257)
          && !*(_BYTE *)(a1 + 258) )
        {
          IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v6);
          if ( (int)TabletModeHelpers::QueryTabletMode(CallbackContext, v10) >= 0 && LODWORD(CallbackContext[0]) == 1
            || *(_BYTE *)(a1 + 256)
            || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 252) )
          {
            v8 = 1;
          }
          else
          {
            v8 = 2;
          }
        }
      }
      if ( v8 != *(_DWORD *)(a1 + 248) )
      {
        *(_DWORD *)(a1 + 248) = v8;
        v21 = *(_QWORD *)(a1 + 336);
        for ( i = 0LL; i < v21; ++i )
          CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
            (CEdgeUiManager *)a1,
            *(void **)(*(_QWORD *)(a1 + 328) + 8 * i));
        v2 = a2;
      }
      if ( *(_BYTE *)(a1 + 252)
        || *(_BYTE *)(a1 + 253)
        || *(_BYTE *)(a1 + 257)
        || !v7
        || (v11 = 1, *(_BYTE *)(a1 + 258)) )
      {
        v11 = 0;
      }
      v12 = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v6);
      if ( *(_BYTE *)(a1 + 252) && v12 )
        v11 = 1;
      ThreadUILanguage = GetThreadUILanguage();
      v14 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
      v25 = v14;
      if ( (v2 & 0xFFFFFFF7) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 88LL))(
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 560));
        v14 = v25;
      }
      for ( j = 0LL; j < 9; ++j )
      {
        LOBYTE(v15) = v14;
        (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64))(**(_QWORD **)(a1 + 8 * j + 368) + 40LL))(
          *(_QWORD *)(a1 + 8 * j + 368),
          v27,
          v2,
          v15);
        v17 = v11;
        for ( k = 0LL; v17 && k < *(_QWORD *)(a1 + 536); ++k )
        {
          v23 = *(_QWORD *)(a1 + 8 * j + 368);
          CallbackContext[0] = *(_QWORD *)(*(_QWORD *)v23 + 96LL);
          v24 = CEdgeUiManager::_IndexFromEdgeInput(a1, *(_QWORD *)(*(_QWORD *)(a1 + 528) + 8 * k));
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))CallbackContext[0])(v23, v24);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * j + 368) + 48LL))(*(_QWORD *)(a1 + 8 * j + 368));
        v14 = v25;
        v2 = a2;
      }
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 144));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Inputs_Layout_Complete,
          v19,
          1u,
          (PEVENT_DATA_DESCRIPTOR)CallbackContext);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
