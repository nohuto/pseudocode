/*
 * XREFs of ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803AFA0C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___ @ 0x1803AAA40 (wil--details--ScopeExitFn__lambda_4886578fe8164357925a80368db19024___--_ScopeExitFn__lambda_4886.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, PVOID); // rbx
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  const wchar_t *v9; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = L"failed";
  v3 = *((_QWORD *)this + 18);
  v4 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v3 + 64LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)&v9, a3);
  v6 = v4(v3, v5[1].Reserved.Reserved1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E1,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
