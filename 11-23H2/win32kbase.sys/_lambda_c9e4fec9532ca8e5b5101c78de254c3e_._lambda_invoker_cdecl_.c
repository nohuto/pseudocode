/*
 * XREFs of _lambda_c9e4fec9532ca8e5b5101c78de254c3e_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall lambda_c9e4fec9532ca8e5b5101c78de254c3e_::_lambda_invoker_cdecl_(void *a1)
{
  ULONG v1; // edx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C02556D5, 0LL, 0LL, v1, &v2);
  }
  CCompositionRefreshRateBooster::HandleRefreshRateUnboostTimer((CKernelSensorThread *)((char *)gpKernelSensorThread + 96));
}
