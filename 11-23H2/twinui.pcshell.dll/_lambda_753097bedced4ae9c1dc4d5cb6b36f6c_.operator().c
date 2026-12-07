/*
 * XREFs of ??R_lambda_753097bedced4ae9c1dc4d5cb6b36f6c_@@QEAA@W4PinManagerRequestPinItemResult@PinManagerTelemetry@@J@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 * Callees:
 *     ?RequestorBestAvailableAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?SetStopResult@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@PinManagerPinItemToTaskbarShim@PinManagerTelemetry@@QEAAXPEBG00W4PinManagerRequestPinItemResult@2@@Z
 */

void __fastcall _lambda_753097bedced4ae9c1dc4d5cb6b36f6c_::operator()(__int64 *a1, int a2, int a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rbp
  LPCWSTR *v8; // rax
  LPWSTR FileNameW; // rdi
  __int64 v10; // rbx
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF

  v3 = a1 + 2;
  v5 = (__int64)(a1 + 6);
  if ( (unsigned __int64)a1[5] >= 8 )
  {
    v3 = (_QWORD *)*v3;
  }
  v8 = (LPCWSTR *)PinRequestContext::RequestorImagePath(*a1, &v11);
  FileNameW = PathFindFileNameW(*v8);
  v10 = *(_QWORD *)PinRequestContext::RequestorBestAvailableAppId(*a1, &v12);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    v5,
    a3);
  PinManagerTelemetry::PinManagerPinItemToTaskbarShim::Stop(v5, v10, (__int64)FileNameW, (__int64)v3, a2);
}
