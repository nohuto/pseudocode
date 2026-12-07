/*
 * XREFs of _lambda_b4b97c4a9a2f7bde5cf75455e97a72d5_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b4b97c4a9a2f7bde5cf75455e97a72d5__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEA_NPEBGPEBGAEAY0BG@$$CBGAEBQEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEA_N$$QEAPEBG3AEAY0BG@$$CBGAEBQEBG@Z
 *     ??$try_as@UIDashboardExtension6@Dashboard@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?GetWidgetsAppProcessId@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?RevokeProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGBAAEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_b4b97c4a9a2f7bde5cf75455e97a72d5_::operator()(
        winrt::Windows::Internal::Shell::implementation::DashboardManager **a1,
        IUnknown **a2)
{
  const char *v2; // r9
  winrt::Windows::Internal::Shell::implementation::DashboardManager **v3; // rbx
  IUnknown **v4; // rdi
  int v5; // eax
  HRESULT v6; // eax
  unsigned int *v7; // rdx
  __int8 v8; // r14
  __int8 v9; // r15
  __int8 v10; // r12
  __int8 v11; // r13
  __int8 v12; // al
  __int8 v13; // cl
  __int8 v14; // r8
  __int16 v15; // r9
  __int16 v16; // r10
  IUnknown *v17; // rcx
  IUnknownVtbl *lpVtbl; // rax
  signed int v19; // eax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  int v22; // [rsp+28h] [rbp-90h]
  char v23[4]; // [rsp+40h] [rbp-78h] BYREF
  int WidgetsAppProcessId; // [rsp+44h] [rbp-74h] BYREF
  __int128 v25; // [rsp+48h] [rbp-70h] BYREF
  _QWORD *v26; // [rsp+58h] [rbp-60h] BYREF
  __int64 v27[2]; // [rsp+60h] [rbp-58h] BYREF
  __m128i v28; // [rsp+70h] [rbp-48h] BYREF
  __m128i v29; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v4 = a2;
    v3 = a1;
    v29.m128i_i64[0] = (__int64)a1;
    *(_QWORD *)&v25 = a2;
    v23[0] = 0;
    v23[0] = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7F8,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v2);
    v3 = (winrt::Windows::Internal::Shell::implementation::DashboardManager **)v29.m128i_i64[0];
    v4 = (IUnknown **)v25;
  }
  if ( *((_BYTE *)v3 + 96) )
  {
    v5 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2044LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    v6 = CoAllowSetForegroundWindow(*v4, 0LL);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2045LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v7 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value((__int64)(v3 + 3));
  v8 = *((_BYTE *)v3 + 17);
  v9 = *((_BYTE *)v3 + 18);
  v10 = *((_BYTE *)v3 + 19);
  v11 = *((_BYTE *)v3 + 20);
  v12 = *((_BYTE *)v3 + 21);
  v13 = *((_BYTE *)v3 + 22);
  v14 = *((_BYTE *)v3 + 23);
  v15 = *((_WORD *)v3 + 7);
  v16 = *((_WORD *)v3 + 6);
  v29.m128i_i32[0] = *((_DWORD *)v3 + 2);
  v29.m128i_i16[2] = v16;
  v29.m128i_i16[3] = v15;
  v29.m128i_i8[8] = *((_BYTE *)v3 + 16);
  v29.m128i_i8[9] = v8;
  v29.m128i_i8[10] = v9;
  v29.m128i_i8[11] = v10;
  v29.m128i_i8[12] = v11;
  v29.m128i_i8[13] = v12;
  v29.m128i_i8[14] = v13;
  v29.m128i_i8[15] = v14;
  v17 = *v4;
  lpVtbl = (*v4)->lpVtbl;
  v28 = v29;
  v19 = ((__int64 (__fastcall *)(IUnknown *, __m128i *, _QWORD))lpVtbl[2].Release)(v17, &v28, *v7);
  if ( v19 < 0 )
  {
    winrt::throw_hresult(v19);
  }
  winrt::Windows::Foundation::IUnknown::try_as<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension6>(
    (void (__fastcall ****)(_QWORD, void *, __int64 *))v4,
    &v29);
  if ( v29.m128i_i64[0] )
  {
    winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(v27);
    winrt::Windows::UI::Internal::Input::InputGestureManager::GetForInputSite(
      (const struct winrt::Windows::UI::Internal::Input::InputSite *)&v26,
      v27);
    WidgetsAppProcessId = winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::GetWidgetsAppProcessId((__int64 *)v4);
    v28.m128i_i64[0] = (__int64)&WidgetsAppProcessId;
    v28.m128i_i32[2] = 1;
    winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::RevokeProcessesForAnimation(
      (__int64 *)&v26,
      &v28);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v26);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v27);
  }
  v20 = v3 + 8;
  if ( (unsigned __int64)v3[11] >= 8 )
  {
    v20 = (_QWORD *)*v20;
  }
  v27[0] = (__int64)v20;
  v21 = v3 + 4;
  if ( (unsigned __int64)v3[7] >= 8 )
  {
    v21 = (_QWORD *)*v21;
  }
  v26 = v21;
  WidgetsAppProcessId = *(_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value((__int64)(v3 + 3));
  *(_QWORD *)&v25 = v3[1];
  BYTE8(v25) = *((_BYTE *)v3 + 16);
  BYTE9(v25) = v8;
  BYTE10(v25) = v9;
  BYTE11(v25) = v10;
  BYTE12(v25) = v11;
  *(_WORD *)((char *)&v25 + 13) = *(_WORD *)((char *)v3 + 21);
  HIBYTE(v25) = *((_BYTE *)v3 + 23);
  DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool &,unsigned short const *,unsigned short const *,unsigned short const (&)[22],unsigned short const * const &>(
    &v25,
    &WidgetsAppProcessId,
    v23,
    (__int64 *)&v26,
    v27,
    v22,
    (__int64 *)v3 + 13);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v29);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v4);
}
