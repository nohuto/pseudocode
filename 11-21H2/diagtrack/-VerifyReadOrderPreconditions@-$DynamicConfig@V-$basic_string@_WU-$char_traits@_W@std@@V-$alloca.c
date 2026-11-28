/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800A0608
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800A02FC (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::VerifyReadOrderPreconditions(
        wil::details::in1diag3 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *result; // rax
  _WORD *v5; // r10
  char v6; // r8
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal && !*((_WORD *)a1 + 44) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
  result = (_WORD *)((char *)a1 + 88);
  if ( *((_WORD *)a1 + 44) == 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
  LOBYTE(a4) = 0;
  v5 = (_WORD *)((char *)a1 + 94);
  LOBYTE(a1) = 0;
  do
  {
    v6 = (char)a1;
    if ( (_BYTE)a1 || (_BYTE)a4 )
    {
      a1 = retaddr;
      if ( *result != 3 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
      v7 = (unsigned __int16)*result;
    }
    else
    {
      v7 = (unsigned __int16)*result;
      if ( !(_WORD)v7 )
      {
        LOBYTE(a1) = 1;
        goto LABEL_15;
      }
    }
    LOBYTE(a1) = v6;
    if ( (_WORD)v7 == 3 )
      LOBYTE(a4) = 1;
LABEL_15:
    ++result;
  }
  while ( result != v5 );
  if ( !(_BYTE)a1 )
  {
    _o_terminate(a1, v7);
    __debugbreak();
    JUMPOUT(0x1800A06C6LL);
  }
  return result;
}
