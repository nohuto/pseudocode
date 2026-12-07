/*
 * XREFs of _lambda_a33fee37fd41a1979fdf2ef6fa303fa8_::__lambda_a33fee37fd41a1979fdf2ef6fa303fa8_
 * Callers:
 *     _CAudioResourceManager::DestroyStream_::_1_::dtor$7
 * Callees:
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall lambda_a33fee37fd41a1979fdf2ef6fa303fa8_::__lambda_a33fee37fd41a1979fdf2ef6fa303fa8_(__int64 a1)
{
  return wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 8));
}
