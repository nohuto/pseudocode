/*
 * XREFs of ??0hresult_no_interface@winrt@@QEAA@XZ
 * Callers:
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z
 */

winrt::hresult_no_interface *__fastcall winrt::hresult_no_interface::hresult_no_interface(
        winrt::hresult_no_interface *this)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_no_interface);
  return this;
}
