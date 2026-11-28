/*
 * XREFs of wil::details::lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___::_lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___ @ 0x1801E1A7C
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::dtor$4 @ 0x180320079 (_Microsoft--Diagnostics--AgentManager--SnapHostTrace_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$6 @ 0x1803214A3 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::dtor$3 @ 0x180321855 (_Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMiniTrace_--_1_--dtor$3.c)
 * Callees:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___::_lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___(
        _BYTE *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD **)a1;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v3.m128i_i64[0] = (__int64)v1;
    v3.m128i_i64[1] = v2;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v3);
  }
}
