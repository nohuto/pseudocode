/*
 * XREFs of ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z
 * Callers:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall EdpHelpers::ShowEdpPrompt(
        EdpHelpers *this,
        HWND a2,
        struct IDataObject *a3,
        const unsigned __int16 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = EdpRequestAccess(
         (__int64)this,
         (__int64)a3,
         0LL,
         (__int64)_lambda_70d2b47fe17f86f3e0760f62cead6524_::_lambda_invoker_cdecl_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    288LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)(unsigned int)v4);
  return v5;
}
