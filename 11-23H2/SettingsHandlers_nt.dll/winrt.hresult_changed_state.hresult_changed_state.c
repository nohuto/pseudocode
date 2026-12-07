/*
 * XREFs of ??0hresult_changed_state@winrt@@QEAA@XZ
 * Callers:
 *     ?check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z
 */

winrt::hresult_changed_state *__fastcall winrt::hresult_changed_state::hresult_changed_state(
        winrt::hresult_changed_state *this)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_changed_state);
  return this;
}
