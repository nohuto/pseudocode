/*
 * XREFs of _lambda_0c5affb431bf714a4aabb516927c6336_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0c5affb431bf714a4aabb516927c6336__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0BD@$$CBGAEBQEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0BD@$$CBGAEBQEBG@Z
 *     ??$try_as@UIDashboardExtension6@Dashboard@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions2@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ApproveProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?EdgeGestureOffset@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?GetWidgetsAppProcessId@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs@UIShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Show@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension5@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@3@AEBURect@Foundation@Windows@3@_KAEBUGestureAnimationData@Input@893@@Z
 *     ?Show@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@3@AEBURect@Foundation@Windows@3@@Z
 *     ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGBAAEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_0c5affb431bf714a4aabb516927c6336_::operator()(__int64 a1, IUnknown **a2)
{
  int v4; // eax
  HRESULT v5; // eax
  bool v6; // al
  __int64 *v7; // rax
  _QWORD *v8; // rax
  __int128 *v9; // rdi
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rbx
  unsigned int *v13; // rax
  __int8 v14; // r9
  __int16 v15; // r8
  __int16 v16; // dx
  float v17; // xmm1_4
  __int8 v18; // r8
  __int16 v19; // dx
  __int16 v20; // cx
  unsigned int *v21; // rax
  __int8 v22; // r9
  __int16 v23; // r8
  __int16 v24; // dx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int8 v27; // r8
  __int16 v28; // dx
  __int16 v29; // cx
  int v30; // [rsp+28h] [rbp-51h]
  __int64 v31; // [rsp+40h] [rbp-39h] BYREF
  __int64 v32; // [rsp+48h] [rbp-31h] BYREF
  _QWORD *v33; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v34; // [rsp+58h] [rbp-21h] BYREF
  __int64 v35; // [rsp+60h] [rbp-19h] BYREF
  __int64 v36; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v37[2]; // [rsp+70h] [rbp-9h] BYREF
  __m128i v38; // [rsp+80h] [rbp+7h] BYREF
  __int128 v39; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v37[1] = a2;
  if ( *(_BYTE *)(a1 + 112) )
  {
    v4 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1926LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = CoAllowSetForegroundWindow(*a2, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1927LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  if ( *(_BYTE *)(a1 + 28) )
  {
    v6 = *(_DWORD *)(a1 + 24) == 3;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    winrt::Windows::Foundation::IUnknown::try_as<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension6>(
      (void (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      &v36);
    if ( v36 )
    {
      winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v32);
      winrt::Windows::UI::Internal::Input::InputGestureManager::GetForInputSite(
        (const struct winrt::Windows::UI::Internal::Input::InputSite *)&v35,
        &v32);
      LODWORD(v31) = winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::GetWidgetsAppProcessId((__int64 *)a2);
      v38.m128i_i64[0] = (__int64)&v31;
      v38.m128i_i32[2] = 1;
      winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::ApproveProcessesForAnimation(
        &v35,
        &v38);
      v7 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
             (__int64 *)(a1 + 144),
             &v34);
      v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
             v7,
             &v33);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
             v8,
             &v39);
      v10 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
              (__int64 *)(a1 + 144),
              v37);
      v11 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
              v10,
              &v31);
      v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::EdgeGestureOffset(v11);
      v13 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value(a1 + 24);
      v14 = *(_BYTE *)(a1 + 16);
      v15 = *(_WORD *)(a1 + 14);
      v16 = *(_WORD *)(a1 + 12);
      v38.m128i_i32[0] = *(_DWORD *)(a1 + 8);
      v38.m128i_i16[2] = v16;
      v38.m128i_i16[3] = v15;
      v38.m128i_i8[8] = v14;
      *(__int32 *)((char *)&v38.m128i_i32[2] + 1) = *(_DWORD *)(a1 + 17);
      *(__int16 *)((char *)&v38.m128i_i16[6] + 1) = *(_WORD *)(a1 + 21);
      v38.m128i_i8[15] = *(_BYTE *)(a1 + 23);
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension5<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::Show(
        (__int64 *)a2,
        (__int128 *)v38.m128i_i8,
        v13,
        (__int128 *)(a1 + 32),
        v12,
        v9);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v31);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v37);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v33);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v34);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v35);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v32);
    }
    else
    {
      v17 = (float)*(int *)(a1 + 136);
      *(float *)&v32 = (float)*(int *)(a1 + 132);
      *((float *)&v32 + 1) = v17;
      v18 = *(_BYTE *)(a1 + 16);
      v19 = *(_WORD *)(a1 + 14);
      v20 = *(_WORD *)(a1 + 12);
      v38.m128i_i32[0] = *(_DWORD *)(a1 + 8);
      v38.m128i_i16[2] = v20;
      v38.m128i_i16[3] = v19;
      v38.m128i_i8[8] = v18;
      *(__int32 *)((char *)&v38.m128i_i32[2] + 1) = *(_DWORD *)(a1 + 17);
      *(__int16 *)((char *)&v38.m128i_i16[6] + 1) = *(_WORD *)(a1 + 21);
      v38.m128i_i8[15] = *(_BYTE *)(a1 + 23);
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
        (__int64 **)a2,
        (__int128 *)v38.m128i_i8,
        &v32);
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v36);
  }
  else
  {
    v21 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value(a1 + 24);
    v22 = *(_BYTE *)(a1 + 16);
    v23 = *(_WORD *)(a1 + 14);
    v24 = *(_WORD *)(a1 + 12);
    v38.m128i_i32[0] = *(_DWORD *)(a1 + 8);
    v38.m128i_i16[2] = v24;
    v38.m128i_i16[3] = v23;
    v38.m128i_i8[8] = v22;
    *(__int32 *)((char *)&v38.m128i_i32[2] + 1) = *(_DWORD *)(a1 + 17);
    *(__int16 *)((char *)&v38.m128i_i16[6] + 1) = *(_WORD *)(a1 + 21);
    v38.m128i_i8[15] = *(_BYTE *)(a1 + 23);
    winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::Show(
      (__int64 **)a2,
      (__int128 *)v38.m128i_i8,
      v21,
      (__int128 *)(a1 + 32));
  }
  v25 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 104) >= 8uLL )
  {
    v25 = (_QWORD *)*v25;
  }
  v34 = v25;
  v26 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
  {
    v26 = (_QWORD *)*v26;
  }
  v33 = v26;
  LODWORD(v31) = *(_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value(a1 + 24);
  v27 = *(_BYTE *)(a1 + 16);
  v28 = *(_WORD *)(a1 + 14);
  v29 = *(_WORD *)(a1 + 12);
  v38.m128i_i32[0] = *(_DWORD *)(a1 + 8);
  v38.m128i_i16[2] = v29;
  v38.m128i_i16[3] = v28;
  v38.m128i_i8[8] = v27;
  *(__int32 *)((char *)&v38.m128i_i32[2] + 1) = *(_DWORD *)(a1 + 17);
  *(__int16 *)((char *)&v38.m128i_i16[6] + 1) = *(_WORD *)(a1 + 21);
  v38.m128i_i8[15] = *(_BYTE *)(a1 + 23);
  DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool const &,unsigned short const *,unsigned short const *,unsigned short const (&)[19],unsigned short const * const &>(
    (__int128 *)v38.m128i_i8,
    (int *)&v31,
    (char *)(a1 + 128),
    (__int64 *)&v33,
    (__int64 *)&v34,
    v30,
    (__int64 *)(a1 + 120));
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a2);
}
