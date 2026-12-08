/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *))
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  _DWORD *v5; // rcx
  HWND v6; // rsi
  int v7; // ebx
  signed int Error; // eax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int *v12; // r15
  signed int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+40h] [rbp-58h] BYREF

  v5 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_1804AF77D, 0LL, 0LL, 2u, &v20);
  }
  v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 17),
               v4);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
    }
    goto LABEL_37;
  }
  v7 = CSingleViewShellExperience::SetWindowBand((__int64)this + 112);
  if ( v7 >= 0 )
  {
    if ( SetWindowPos(v6, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), v7 = Error, Error >= 0) )
    {
      if ( SetForegroundWindow(v6) )
      {
        v7 = 0;
        goto LABEL_18;
      }
      v7 = -2147467259;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_18;
      }
      v10 = 17;
      v11 = -2147467259;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_18;
      }
      v10 = 18;
      v11 = Error;
    }
    WPP_SF_d(v9->Logger, v10, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v11);
  }
LABEL_18:
  if ( *((_QWORD *)this + 9) )
  {
    goto LABEL_31;
  }
  v12 = (int *)((char *)this + 104);
  if ( !GetWindowThreadProcessId(v6, (LPDWORD)this + 26) )
  {
    v13 = ResultFromKnownLastError();
    v7 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v13);
      }
      goto LABEL_31;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  if ( CoCreateInstance(
         &CLSID_OSTaskCompletion,
         0LL,
         1u,
         &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
         (LPVOID *)this + 9) < 0 )
  {
    return 0LL;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(
          *((_QWORD *)this + 9),
          (unsigned int)*v12,
          128LL);
  v7 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(ppv) = v14;
      WPP_SF_dd(WPP_GLOBAL_Control->Logger, 0x13u, &WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, *v12, ppv);
    }
LABEL_31:
    if ( v7 < 0 )
    {
      return 0LL;
    }
  }
LABEL_37:
  v15 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
          (CDevicePickerExperienceManager *)((char *)this + 24),
          0x832u,
          ((unsigned __int64)this - 32) & -(__int64)(this != (CDevicePickerExperienceManager *)48),
          a2[3]);
  if ( v15 >= 0 )
  {
    CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48), v16, v17);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v15);
  }
  return 0LL;
}
