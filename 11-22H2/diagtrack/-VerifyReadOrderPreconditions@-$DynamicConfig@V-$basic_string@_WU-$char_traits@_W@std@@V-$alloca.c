/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x180132BB4
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x180132894 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::VerifyReadOrderPreconditions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // rcx
  const char *v5; // r9
  char v6; // r8
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (const char *)(a1 + 88);
  if ( !Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)v4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
  if ( *(_WORD *)v4 == 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
  v5 = v4 + 6;
  v6 = 0;
  result = 0;
  do
  {
    LOBYTE(a2) = result;
    if ( result || v6 )
    {
      if ( *(_WORD *)v4 != 3 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v5);
LABEL_14:
      v6 = 1;
      goto LABEL_15;
    }
    if ( !*(_WORD *)v4 )
    {
      result = 1;
      goto LABEL_15;
    }
    if ( *(_WORD *)v4 == 3 )
      goto LABEL_14;
LABEL_15:
    v4 += 2;
  }
  while ( v4 != v5 );
  if ( !result )
  {
    _o_terminate(v4, a2);
    __debugbreak();
    JUMPOUT(0x180132C72LL);
  }
  return result;
}
