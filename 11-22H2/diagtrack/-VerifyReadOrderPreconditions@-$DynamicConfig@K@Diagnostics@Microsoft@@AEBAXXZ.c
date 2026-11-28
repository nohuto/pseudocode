/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBAXXZ @ 0x18004412C
 * Callers:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180043E80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::VerifyReadOrderPreconditions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // rcx
  __int16 v5; // r10
  const char *v6; // r9
  char v7; // r8
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (const char *)(a1 + 88);
  v5 = 0;
  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)v4 )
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
  v6 = v4 + 6;
  v7 = 0;
  result = 0;
  while ( 1 )
  {
    do
    {
      LOBYTE(a2) = result;
      if ( result || v7 )
      {
        if ( *(_WORD *)v4 != 3 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x6B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
            v6);
LABEL_13:
        v7 = 1;
        goto LABEL_14;
      }
      if ( *(_WORD *)v4 == v5 )
      {
        result = 1;
        goto LABEL_14;
      }
      if ( *(_WORD *)v4 == 3 )
        goto LABEL_13;
LABEL_14:
      v4 += 2;
    }
    while ( v4 != v6 );
    if ( result )
      return result;
    result = _o_terminate(v4, a2);
    __debugbreak();
  }
}
