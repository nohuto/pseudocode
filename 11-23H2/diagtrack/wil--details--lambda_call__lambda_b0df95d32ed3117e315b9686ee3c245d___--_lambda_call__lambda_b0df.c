/*
 * XREFs of wil::details::lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___::_lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___ @ 0x180211D30
 * Callers:
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_1_::dtor$4 @ 0x18035CDE9 (_Microsoft--Diagnostics--AgentWatsonCrashManager--ExtractAndUploadWatsonCab_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801795B0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___::_lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___(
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
    if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
      v1 = (_QWORD *)*v1;
    v4.m128i_i64[0] = (__int64)v1;
    v2 = -1LL;
    do
      ++v2;
    while ( *((_WORD *)v1 + v2) );
    v4.m128i_i64[1] = v2;
    v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v3);
  }
}
