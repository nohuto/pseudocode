/*
 * XREFs of _lambda_258225dc8149c13e7939fe27cb58df84_::_lambda_258225dc8149c13e7939fe27cb58df84_
 * Callers:
 *     ?QueueCompleteInitialization@AtmosCheck@@AEAAJW4AtmosRegistration@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 */

__int64 __fastcall lambda_258225dc8149c13e7939fe27cb58df84_::_lambda_258225dc8149c13e7939fe27cb58df84_(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    (struct _GUID *)a1,
    *a2);
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
