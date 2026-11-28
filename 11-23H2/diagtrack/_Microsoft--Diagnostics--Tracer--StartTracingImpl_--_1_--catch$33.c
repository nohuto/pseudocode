/*
 * XREFs of _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::catch$33 @ 0x180349DC2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::catch_33(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 168),
                           (void *)0x26B,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           a4);
  return 0LL;
}
