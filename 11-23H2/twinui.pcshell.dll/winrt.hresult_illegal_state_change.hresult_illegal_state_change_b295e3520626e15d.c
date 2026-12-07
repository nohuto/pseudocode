/*
 * XREFs of ??0hresult_illegal_state_change@winrt@@QEAA@AEBUhstring@param@1@@Z
 * Callers:
 *     ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z
 */

winrt::hresult_illegal_state_change *__fastcall winrt::hresult_illegal_state_change::hresult_illegal_state_change(
        winrt::hresult_illegal_state_change *this,
        const struct winrt::param::hstring *a2)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_illegal_state_change, (__int64 *)a2);
  return this;
}
