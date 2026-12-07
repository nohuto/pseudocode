/*
 * XREFs of _CEndpointStoreCache::FindFirstEndpoint_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@V?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall CEndpointStoreCache::FindFirstEndpoint_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::forward_list<wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>>::~forward_list<wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>>((_QWORD **)(a2 + 96));
}
