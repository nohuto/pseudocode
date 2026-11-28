/*
 * XREFs of ??0hresult_changed_state@winrt@@QEAA@XZ @ 0x180105ADC
 * Callers:
 *     ?check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z @ 0x180114B84 (-check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180105B00 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 */

winrt::hresult_changed_state *__fastcall winrt::hresult_changed_state::hresult_changed_state(
        winrt::hresult_changed_state *this)
{
  winrt::hresult_error::hresult_error(this, winrt::impl::error_changed_state);
  return this;
}
