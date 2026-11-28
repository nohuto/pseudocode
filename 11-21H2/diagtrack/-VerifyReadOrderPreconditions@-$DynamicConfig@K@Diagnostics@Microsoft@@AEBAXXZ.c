/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800FD1D4
 * Callers:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800FCF28 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::VerifyReadOrderPreconditions(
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

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal && !*((_WORD *)a1 + 44) )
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
  while ( 1 )
  {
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
          goto LABEL_13;
        }
      }
      LOBYTE(a1) = v6;
      if ( (_WORD)v7 == 3 )
        LOBYTE(a4) = 1;
LABEL_13:
      ++result;
    }
    while ( result != v5 );
    if ( (_BYTE)a1 )
      return result;
    result = (_WORD *)_o_terminate(a1, v7);
    __debugbreak();
  }
}
