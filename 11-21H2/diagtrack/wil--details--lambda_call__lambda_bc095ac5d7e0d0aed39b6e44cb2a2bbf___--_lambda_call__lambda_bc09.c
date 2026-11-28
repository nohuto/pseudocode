/*
 * XREFs of wil::details::lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___::_lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___ @ 0x18025244C
 * Callers:
 *     _Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_1_::dtor$4 @ 0x180325A98 (_Microsoft--Diagnostics--TraceManager--SnapAgentTraceImpl_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall wil::details::lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___::_lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___(
        _BYTE *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD **)a1;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v4.m128i_i64[0] = (__int64)v1;
    v4.m128i_i64[1] = v2;
    v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v3);
  }
}
