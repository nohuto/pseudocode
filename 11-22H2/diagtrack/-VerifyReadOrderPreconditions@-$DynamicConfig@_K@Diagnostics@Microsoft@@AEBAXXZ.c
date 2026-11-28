/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801D2180
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801D0828 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::VerifyReadOrderPreconditions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // rcx
  const char *v5; // r9
  char v6; // r8
  char result; // al
  wil::details::in1diag3 *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (const char *)(a1 + 88);
  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)v4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
  if ( *(_WORD *)v4 == 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
  v5 = v4 + 6;
  v6 = 0;
  result = 0;
  do
  {
    LOBYTE(a2) = result;
    if ( result || v6 )
    {
      v8 = retaddr;
      if ( *(_WORD *)v4 != 3 )
        goto LABEL_18;
LABEL_14:
      v6 = 1;
      result = a2;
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
    v8 = (wil::details::in1diag3 *)_o_terminate(v4, a2);
    __debugbreak();
LABEL_18:
    wil::details::in1diag3::_FailFast_Unexpected(
      v8,
      (void *)0x6B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v5);
  }
  return result;
}
