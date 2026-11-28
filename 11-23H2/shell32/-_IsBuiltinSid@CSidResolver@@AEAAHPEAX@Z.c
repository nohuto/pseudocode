/*
 * XREFs of ?_IsBuiltinSid@CSidResolver@@AEAAHPEAX@Z @ 0x18039121C
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180390D10 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x18039126C (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_IsBuiltinSid(CSidResolver *this, void *a2)
{
  WELL_KNOWN_SID_TYPE v3; // ebx

  if ( CSidResolver::_IsEveryoneSID(this, a2) )
    return 0LL;
  v3 = WinNullSid;
  while ( !IsWellKnownSid(a2, v3) )
  {
    if ( (unsigned int)++v3 >= WinWriteRestrictedCodeSid )
      return 0LL;
  }
  return 1LL;
}
