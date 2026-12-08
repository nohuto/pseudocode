/*
 * XREFs of _lambda_cf36cba31473282de82baf7d5186d2af_::_lambda_cf36cba31473282de82baf7d5186d2af_
 * Callers:
 *     ?OnDeviceStateChanged@AtmosCheck@@UEAAJPEBGK@Z
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 */

_QWORD *__fastcall lambda_cf36cba31473282de82baf7d5186d2af_::_lambda_cf36cba31473282de82baf7d5186d2af_(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rax

  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    (struct _GUID *)a1,
    *a2);
  v5 = a3[1];
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  a1[1] = *a3;
  a1[2] = a3[1];
  return a1;
}
