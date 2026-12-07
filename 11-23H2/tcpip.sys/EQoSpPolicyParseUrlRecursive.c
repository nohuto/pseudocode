/*
 * XREFs of EQoSpPolicyParseUrlRecursive
 * Callers:
 *     EQoSpRegistryQueryRoutine
 * Callees:
 *     WPP_SF_lS
 */

__int64 __fastcall EQoSpPolicyParseUrlRecursive(__int64 a1, _DWORD *a2, __int64 a3)
{
  if ( (_DWORD)a3 == 4 )
  {
    if ( *a2 )
    {
      *(_WORD *)(a1 + 96) |= 0x20u;
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x3Eu, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    }
    return 3221225485LL;
  }
}
