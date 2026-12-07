/*
 * XREFs of ??0BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$make_shared@UBootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 * Callees:
 *     ??$make_shared@UBootConnectedState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootConnectedState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootConnectingState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootConnectingState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootRecoveringState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootRecoveringState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??0ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?SetStateHandler@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@UConnectingState@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$shared_ptr@UUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UConnectedState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UDisconnectedState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@URecoveringState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@@8@@Z
 */

// Hidden C++ exception states: #wind=24
winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *__fastcall winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::BootConnectionHandler(
        winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  _QWORD *v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  _QWORD *v15; // rax
  __int64 v17; // [rsp+48h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h]
  __int64 v19; // [rsp+58h] [rbp-59h] BYREF
  __int64 v20; // [rsp+60h] [rbp-51h]
  __int64 v21; // [rsp+68h] [rbp-49h] BYREF
  __int64 v22; // [rsp+70h] [rbp-41h]
  __int64 v23; // [rsp+78h] [rbp-39h] BYREF
  __int64 v24; // [rsp+80h] [rbp-31h]
  __int128 v25; // [rsp+88h] [rbp-29h] BYREF
  __int128 v26; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v27[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v28[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v29[2]; // [rsp+C8h] [rbp+17h] BYREF
  _QWORD v30[2]; // [rsp+D8h] [rbp+27h] BYREF
  _QWORD v31[2]; // [rsp+E8h] [rbp+37h] BYREF
  _QWORD v32[2]; // [rsp+F8h] [rbp+47h] BYREF

  winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ConnectionHandler(this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl,
         v2,
         v3,
         v4) )
  {
    v5 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState,>(v31);
    v25 = *(_OWORD *)v5;
    *v5 = 0LL;
    v5[1] = 0LL;
    v6 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootRecoveringState,>(v30);
    v23 = *v6;
    v24 = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    v7 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootDisconnectedState,>(v29);
    v21 = *v7;
    v22 = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    v8 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectedState,>(v28);
    v19 = *v8;
    v20 = v8[1];
    *v8 = 0LL;
    v8[1] = 0LL;
    v9 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState,>(v27);
    v17 = *v9;
    v18 = v9[1];
    *v9 = 0LL;
    v9[1] = 0LL;
    v10 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectingState,>(v32);
    v26 = *(_OWORD *)v10;
    *v10 = 0LL;
    v10[1] = 0LL;
    winrt::Windows::Internal::Shell::implementation::ConnectionHandler::SetStateHandler(
      (__int64)this,
      &v26,
      &v17,
      (int *)&v19,
      &v21,
      &v23,
      &v25);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v26);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v32);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v17);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v27);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v19);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v28);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v21);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v29);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v23);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v30);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v25);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v31);
  }
  else
  {
    v26 = 0LL;
    v11 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootRecoveringState,>(v27);
    v17 = *v11;
    v18 = v11[1];
    *v11 = 0LL;
    v11[1] = 0LL;
    v12 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootDisconnectedState,>(v28);
    v19 = *v12;
    v20 = v12[1];
    *v12 = 0LL;
    v12[1] = 0LL;
    v13 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectedState,>(v29);
    v21 = *v13;
    v22 = v13[1];
    *v13 = 0LL;
    v13[1] = 0LL;
    v14 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState,>(v30);
    v23 = *v14;
    v24 = v14[1];
    *v14 = 0LL;
    v14[1] = 0LL;
    v15 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectingState,>(v31);
    v25 = *(_OWORD *)v15;
    *v15 = 0LL;
    v15[1] = 0LL;
    winrt::Windows::Internal::Shell::implementation::ConnectionHandler::SetStateHandler(
      (__int64)this,
      &v25,
      &v23,
      (int *)&v21,
      &v19,
      &v17,
      &v26);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v25);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v31);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v23);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v30);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v21);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v29);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v19);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v28);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v17);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v27);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v26);
  }
  return this;
}
