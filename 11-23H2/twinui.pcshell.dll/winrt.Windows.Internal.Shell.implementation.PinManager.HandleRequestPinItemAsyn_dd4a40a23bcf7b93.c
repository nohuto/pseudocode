/*
 * XREFs of ??$HandleRequestPinItemAsync@VPinManagerRequestPinItem@PinManagerTelemetry@@@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@45@Uhstring@5@0USecondaryTile@StartScreen@UI@45@PEFBU_ITEMIDLIST@@_N3W4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?RequestPinItemAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@Uhstring@6@0USecondaryTile@StartScreen@UI@56@@Z
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1PinManagerRequestPinItem@PinManagerTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_InitCoro$2_PinManagerTelemetry::PinManagerRequestPinItem_
 */

// Hidden C++ exception states: #wind=6
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync<PinManagerTelemetry::PinManagerRequestPinItem>(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        volatile signed __int32 **a10,
        __int64 *a11,
        __int64 a12)
{
  void *v15; // rax
  char v17; // [rsp+70h] [rbp-90h] BYREF
  char v18; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+88h] [rbp-78h] BYREF
  int v20; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 *v22; // [rsp+728h] [rbp+628h]
  __int64 *v23; // [rsp+730h] [rbp+630h]
  __int64 *v24; // [rsp+738h] [rbp+638h]
  volatile signed __int32 **v25; // [rsp+740h] [rbp+640h]
  __int64 *v26; // [rsp+748h] [rbp+648h]
  __int64 v27; // [rsp+750h] [rbp+650h]

  v21 = a1;
  v22 = a3;
  v23 = a4;
  v24 = a5;
  v25 = a10;
  v26 = a11;
  v27 = a12;
  v19 = 28;
  v17 = 0;
  v18 = 1;
  v15 = operator new(1665LL);
  v20 = 0;
  winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync__InitCoro_2_PinManagerTelemetry::PinManagerRequestPinItem_(
    &v20,
    (__int64)v15 + 112,
    a2,
    a3,
    a4,
    a5,
    0,
    (int)&v18,
    (int)&v17,
    (int)&v19,
    (__int64)a10,
    a11,
    a12,
    v21);
  winrt::hstring::~hstring((volatile signed __int32 **)a3);
  winrt::hstring::~hstring((volatile signed __int32 **)a4);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a5);
  PinManagerTelemetry::PinManagerRequestPinItem::~PinManagerRequestPinItem(a10);
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)a11);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(a12);
  return a2;
}
