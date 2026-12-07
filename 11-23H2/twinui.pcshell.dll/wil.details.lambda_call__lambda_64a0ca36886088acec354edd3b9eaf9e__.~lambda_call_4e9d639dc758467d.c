/*
 * XREFs of ??1?$lambda_call@V_lambda_64a0ca36886088acec354edd3b9eaf9e_@@@details@wil@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::PinItemToTaskbarShimAsync$_ResumeCoro$1_::_1_::dtor$2
 *     winrt::Windows::Internal::Shell::implementation::PinManager::PinItemToTaskbarShimAsync$_ResumeCoro$1
 * Callees:
 *     ??R_lambda_64a0ca36886088acec354edd3b9eaf9e_@@QEBA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall wil::details::lambda_call<_lambda_64a0ca36886088acec354edd3b9eaf9e_>::~lambda_call<_lambda_64a0ca36886088acec354edd3b9eaf9e_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    _lambda_64a0ca36886088acec354edd3b9eaf9e_::operator()(a1);
  }
  return std::wstring::_Tidy_deallocate(a1 + 8);
}
