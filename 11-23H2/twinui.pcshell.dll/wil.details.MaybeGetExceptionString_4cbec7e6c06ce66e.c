/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z
 * Callers:
 *     _wil::details::RecognizeCaughtExceptionFromCallback_::_1_::catch$0
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$10
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$11
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$2
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$3
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$4
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$8
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$9
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$2
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$6
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$7
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$1
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$4
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$5
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const struct std::exception *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax

  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)this + 8LL))(this);
    StringCchPrintfW((unsigned __int16 *)a2, (size_t)a3, (size_t *)L"std::exception: %hs", v5);
  }
}
