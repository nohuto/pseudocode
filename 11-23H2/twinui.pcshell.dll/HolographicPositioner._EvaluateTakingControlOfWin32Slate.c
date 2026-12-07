/*
 * XREFs of ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 * Callers:
 *     ?_OnUnmanagedWin32ViewAdded@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_IsInputContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_(&)[20]_
 *     _LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_(&)[21]_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct IWin32ApplicationView *a3,
        char a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  HWND ForegroundWindow; // rax
  HWND v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  LONG WindowLongW; // eax
  LONG v17; // ebx
  __int64 v18; // rbx
  void (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rcx
  void *v20; // rdx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rcx
  int v24; // eax
  void *v25; // rdx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-20h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-18h] BYREF
  __int64 v29[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v31; // [rsp+70h] [rbp+30h] BYREF

  hWnd = 0LL;
  result = (*(__int64 (__fastcall **)(struct IWin32ApplicationView *, HWND *))(*(_QWORD *)a3 + 24LL))(a3, &hWnd);
  if ( (int)result >= 0 )
  {
    if ( !hWnd )
    {
      return 2147943568LL;
    }
    if ( GetWindow(hWnd, 4u) )
    {
      return 0LL;
    }
    if ( !HolographicPositioner::_IsInputContextHolographic(this, v9, v10, v11) )
    {
      ForegroundWindow = GetForegroundWindow();
      v13 = hWnd;
      if ( hWnd == ForegroundWindow )
      {
LABEL_13:
        WindowLongW = GetWindowLongW(v13, -16);
        v17 = WindowLongW;
        if ( (WindowLongW & 0x40000000) != 0
          || (WindowLongW & 0x10000) == 0
          || (GetWindowLongW(hWnd, -20) & 0x40000) == 0 && WindowLongW < 0 && (v17 & 0x80880000) != 0x80880000 )
        {
          return 0LL;
        }
        Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
          v29,
          (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3);
        v18 = v29[0];
        if ( v29[0] )
        {
          v19 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 32);
          v27 = 0LL;
          (**v19)(v19, &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1, &v27);
          if ( v27 )
          {
            v31 = (int)hWnd;
            LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_____20__((__int64)a2, v20, &v31);
            v21 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, __int64))(*(_QWORD *)v27 + 40LL))(
                    v27,
                    a2,
                    v18);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2352LL,
                (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                (const char *)(unsigned int)v21);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
LABEL_33:
              wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(v29);
              return v22;
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
        }
        else if ( a4 )
        {
          v23 = *((_QWORD *)this + 30);
          if ( v23 )
          {
            if ( *((_BYTE *)this + 296) )
            {
              v31 = 0;
              v24 = (*(__int64 (__fastcall **)(__int64, struct IWin32ApplicationView *, int *))(*(_QWORD *)v23 + 32LL))(
                      v23,
                      a3,
                      &v31);
              if ( v24 >= 0 )
              {
                if ( v31 )
                {
                  LODWORD(v27) = (_DWORD)hWnd;
                  LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_____21__((__int64)a2, v25, &v27);
                  v26 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 32)
                                                                                              + 24LL))(
                          *((_QWORD *)this + 32),
                          a2,
                          5LL);
                  v22 = v26;
                  if ( v26 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      2361LL,
                      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                      (const char *)(unsigned int)v26);
                    goto LABEL_33;
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2358LL,
                  (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                  (const char *)(unsigned int)v24);
              }
            }
          }
        }
        wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(v29);
        return 0LL;
      }
      if ( !a4 )
      {
        return 0LL;
      }
      v14 = *((_QWORD *)this + 30);
      if ( !v14 )
      {
        return 0LL;
      }
      v31 = 0;
      v15 = (*(__int64 (__fastcall **)(__int64, struct IWin32ApplicationView *, int *))(*(_QWORD *)v14 + 32LL))(
              v14,
              a3,
              &v31);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2306LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v15);
        return 0LL;
      }
      if ( !v31 )
      {
        return 0LL;
      }
    }
    v13 = hWnd;
    goto LABEL_13;
  }
  return result;
}
