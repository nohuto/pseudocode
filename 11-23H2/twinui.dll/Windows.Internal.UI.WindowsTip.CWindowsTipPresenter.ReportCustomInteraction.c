/*
 * XREFs of ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z
 * Callers:
 *     wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, PVOID); // rbx
  HSTRING_HEADER *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  const WCHAR *v8; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v9; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = L"failed";
  v2 = *((_QWORD *)this + 18);
  v3 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 64LL);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, &v8);
  v5 = v3(v2, v4[1].Reserved.Reserved1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    481LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
