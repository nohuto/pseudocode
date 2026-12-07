/*
 * XREFs of ?_IsBuiltinSid@CSidResolver@@AEAAHPEAX@Z
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z
 * Callees:
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z
 */

__int64 __fastcall CSidResolver::_IsBuiltinSid(CSidResolver *this, void *a2)
{
  WELL_KNOWN_SID_TYPE v3; // ebx

  if ( (unsigned int)CSidResolver::_IsEveryoneSID(this, a2) )
  {
    return 0LL;
  }
  v3 = WinNullSid;
  while ( !IsWellKnownSid(a2, v3) )
  {
    if ( (unsigned int)++v3 >= WinWriteRestrictedCodeSid )
    {
      return 0LL;
    }
  }
  return 1LL;
}
