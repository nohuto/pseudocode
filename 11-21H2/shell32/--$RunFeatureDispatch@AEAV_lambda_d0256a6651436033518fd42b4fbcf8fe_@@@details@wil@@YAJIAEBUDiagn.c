/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@Utag_return_other@01@@Z @ 0x1800D94C8
 * Callers:
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800D9438 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D9574 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D95A4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::RunFeatureDispatch<_lambda_d0256a6651436033518fd42b4fbcf8fe_ &>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3)
{
  struct wil::details::IFunctorHost *v3; // r8
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+54h] [rbp-24h]

  v6[0] = &wil::details::functor_wrapper_other<_lambda_d0256a6651436033518fd42b4fbcf8fe_ &,long>::`vftable';
  v6[1] = a3;
  v6[2] = &v5;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v7, (unsigned int)a2, a2);
  wil::details::RunFunctor((wil::details *)v6, (struct wil::details::IFunctor *)v7, v3);
  result = v5;
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  return result;
}
