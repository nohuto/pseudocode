/*
 * XREFs of _lambda_3586f2e4ad6f1009791b9f6212d489ec_::operator() @ 0x18023FE90
 * Callers:
 *     wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___ @ 0x18023FB58 (wil--details--lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___--_lambda_call__lambda_3586.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179D20 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_3586f2e4ad6f1009791b9f6212d489ec_::operator()(__int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  int v3[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( **(int **)a1 < 0 )
  {
    v1 = *(_QWORD **)(a1 + 8);
    if ( v1[2] )
    {
      *(_OWORD *)v3 = *(_OWORD *)std::wstring::operator std::wstring_view(v1, v4);
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v3);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4E9,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v2);
    }
  }
}
