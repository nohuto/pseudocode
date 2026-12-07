/*
 * XREFs of _lambda_41d3d8e444f2107bdec37176a1b6496a_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall lambda_41d3d8e444f2107bdec37176a1b6496a_::_lambda_invoker_cdecl_(void *a1)
{
  ULONG v1; // edx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C025574F, 0LL, 0LL, v1, &v2);
  }
  CPTPProcessor::ProcessMouseQueue();
}
