/*
 * XREFs of _BuildDeviceGraphForStream_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_ptr_t@PEAPEAXV?$com_ptr_t@UIDeviceTopology@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 */

__int64 *__fastcall BuildDeviceGraphForStream_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wil::details::out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>::~out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>((__int64 **)(a2 + 128));
}
