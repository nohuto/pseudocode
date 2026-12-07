/*
 * XREFs of ?SetPenMenuVisibility@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::SetPenMenuVisibility(
        winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *this,
        char a2,
        __int64 a3,
        int *a4)
{
  struct wil::details::IFunctorHost *v4; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-68h] BYREF
  struct DiagnosticsInfo v8; // [rsp+40h] [rbp-58h] BYREF
  const char *v9; // [rsp+48h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-48h]
  __int16 v11; // [rsp+58h] [rbp-40h]
  _BYTE v12[8]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+74h] [rbp-24h]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+0h]
  char v16; // [rsp+A8h] [rbp+10h] BYREF

  v16 = a2;
  v6[0] = this;
  v6[1] = &v16;
  v8 = retaddr;
  v9 = "pcshell\\twinui\\penworkspace\\broker\\lib\\penmenusystemtraymanager.cpp";
  v10 = 0LL;
  v11 = 94;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7[0] = &wil::details::functor_wrapper_void<_lambda_ef4795d9d67b2631c82caa1661802619_ &>::`vftable';
  v7[1] = v6;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 29702103, &v8);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v12, v4);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 16) = v14;
  }
  return 0LL;
}
