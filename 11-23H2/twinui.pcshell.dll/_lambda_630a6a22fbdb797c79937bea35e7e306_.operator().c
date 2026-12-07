/*
 * XREFs of _lambda_630a6a22fbdb797c79937bea35e7e306_::operator()
 * Callers:
 *     LambdaCustomPaintProc__lambda_630a6a22fbdb797c79937bea35e7e306__HDC_____
 * Callees:
 *     ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z
 */

__int64 __fastcall lambda_630a6a22fbdb797c79937bea35e7e306_::operator()(__int64 a1, HDC a2, int *a3)
{
  HDC CompatibleDC; // rax
  unsigned int v7; // edi
  HDC hdcSrc; // rbx
  __m128i v10; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HDC v12; // [rsp+98h] [rbp+20h] BYREF

  CompatibleDC = CreateCompatibleDC(a2);
  v7 = 0;
  v12 = CompatibleDC;
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    wil::SelectObject(&v10, CompatibleDC, *(void **)(*(_QWORD *)a1 + 16LL));
    BitBlt(a2, 0, 0, *a3, a3[1], hdcSrc, 0, 0, 0xCC0020u);
    __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v10);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      392LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007000ELL);
  }
  CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(&v12);
  return v7;
}
