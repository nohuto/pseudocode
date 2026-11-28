/*
 * XREFs of wil::details::lambda_call__lambda_0a7df31e14d43c1a047cde5351ecd4b0___::_lambda_call__lambda_0a7df31e14d43c1a047cde5351ecd4b0___ @ 0x180234838
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$5 @ 0x180319997 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$5.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_0a7df31e14d43c1a047cde5351ecd4b0___::_lambda_call__lambda_0a7df31e14d43c1a047cde5351ecd4b0___(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( **(int **)a1 < 0 )
    {
      v1 = *(_QWORD **)(a1 + 8);
      v2 = v1[2];
      if ( v2 )
      {
        if ( v1[3] >= 8uLL )
          v1 = (_QWORD *)*v1;
        v4.m128i_i64[0] = (__int64)v1;
        v4.m128i_i64[1] = v2;
        v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v4);
        if ( v3 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4DE,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v3);
      }
    }
  }
}
