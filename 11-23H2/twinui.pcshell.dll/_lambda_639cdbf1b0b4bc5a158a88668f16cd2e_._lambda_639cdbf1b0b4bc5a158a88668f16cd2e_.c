/*
 * XREFs of _lambda_639cdbf1b0b4bc5a158a88668f16cd2e_::_lambda_639cdbf1b0b4bc5a158a88668f16cd2e_
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

__int64 __fastcall lambda_639cdbf1b0b4bc5a158a88668f16cd2e_::_lambda_639cdbf1b0b4bc5a158a88668f16cd2e_(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  *(_QWORD *)a1 = *a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 8));
  return a1;
}
