/*
 * XREFs of ??1_lambda_5ff337e75dbe6adfb18f1337a0e4a7fa_@@QEAA@XZ
 * Callers:
 *     __lambda_9102ab066cd0787a9c4c0ffcea2bf645_::operator()_::_1_::dtor$1
 *     __lambda_9102ab066cd0787a9c4c0ffcea2bf645_::operator()_::_1_::dtor$22
 *     __lambda_9102ab066cd0787a9c4c0ffcea2bf645_::operator()_::_1_::dtor$37
 *     __lambda_9102ab066cd0787a9c4c0ffcea2bf645_::operator()_::_1_::dtor$5
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UPenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall _lambda_5ff337e75dbe6adfb18f1337a0e4a7fa_::~_lambda_5ff337e75dbe6adfb18f1337a0e4a7fa_(
        _lambda_5ff337e75dbe6adfb18f1337a0e4a7fa_ *this)
{
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager>::unconditional_release_ref((__int64 *)this);
  }
}
