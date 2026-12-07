/*
 * XREFs of _dynamic_atexit_destructor_for__gRTThreadManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 dynamic_atexit_destructor_for__gRTThreadManager__()
{
  return wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&gRTThreadManager);
}
