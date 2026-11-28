/*
 * XREFs of wil::details::lambda_call__lambda_64b2614148cc786c879dad11097b76e4___::_lambda_call__lambda_64b2614148cc786c879dad11097b76e4___ @ 0x18023FC3C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$3 @ 0x18036172F (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$3.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179D20 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_64b2614148cc786c879dad11097b76e4___::_lambda_call__lambda_64b2614148cc786c879dad11097b76e4___(
        __int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = *a1;
    if ( *(_QWORD *)(v1 + 560) )
    {
      *(_OWORD *)v3 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v1 + 544), v4);
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v3);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v2);
    }
  }
}
