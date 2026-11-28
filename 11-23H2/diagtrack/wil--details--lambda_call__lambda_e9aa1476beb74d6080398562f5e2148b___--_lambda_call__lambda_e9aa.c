/*
 * XREFs of wil::details::lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___::_lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___ @ 0x1801ED194
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::dtor$4 @ 0x18035B072 (_Microsoft--Diagnostics--AgentManager--SnapHostTrace_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$6 @ 0x18035C354 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::dtor$3 @ 0x18035C7DB (_Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMiniTrace_--_1_--dtor$3.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801795B0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___::_lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___(
        __int64 a1)
{
  __m128i v1; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v2[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(__m128i *)std::wstring::operator std::wstring_view(*(_QWORD **)a1, v2);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v1);
  }
}
