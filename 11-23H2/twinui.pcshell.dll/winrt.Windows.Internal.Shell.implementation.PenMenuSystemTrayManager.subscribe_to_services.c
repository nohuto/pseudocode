/*
 * XREFs of ?subscribe_to_services@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?UpdateMonitorInfoCollectionAsync@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *this,
        struct IServiceProvider *a2,
        __int64 a3,
        int *a4)
{
  char *v4; // rbx
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-68h] BYREF
  struct DiagnosticsInfo v7; // [rsp+30h] [rbp-58h] BYREF
  const char *v8; // [rsp+38h] [rbp-50h]
  __int64 v9; // [rsp+40h] [rbp-48h]
  __int16 v10; // [rsp+48h] [rbp-40h]
  _BYTE v11[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+64h] [rbp-24h]
  struct DiagnosticsInfo retaddr; // [rsp+88h] [rbp+0h]
  char v15; // [rsp+90h] [rbp+8h] BYREF
  char *v16; // [rsp+A0h] [rbp+18h] BYREF

  v4 = (char *)this - 8;
  v16 = (char *)this - 8;
  v7 = retaddr;
  v8 = "pcshell\\twinui\\penworkspace\\broker\\lib\\penmenusystemtraymanager.cpp";
  v9 = 0LL;
  v10 = 59;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6[0] = &wil::details::functor_wrapper_void<_lambda_9102ab066cd0787a9c4c0ffcea2bf645_ &>::`vftable';
  v6[1] = &v16;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11, 29702103, &v7);
  wil::details::RunFunctor((wil::details *)v6, (struct wil::details::IFunctor *)v11, v5);
  if ( v12 )
  {
    *(_DWORD *)(v12 + 16) = v13;
  }
  winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::UpdateMonitorInfoCollectionAsync(
    (__int64)v4,
    &v15);
}
