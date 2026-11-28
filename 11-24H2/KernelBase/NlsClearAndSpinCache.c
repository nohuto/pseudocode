/*
 * XREFs of NlsClearAndSpinCache @ 0x1800574B8
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18005747C (SetUserInfo.c)
 *     NlsClearUserOverrides @ 0x1801148AC (NlsClearUserOverrides.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 * Callees:
 *     CsrBasepNlsUpdateCacheCount @ 0x180137CCC (CsrBasepNlsUpdateCacheCount.c)
 */

__int64 __fastcall NlsClearAndSpinCache(__int64 a1)
{
  __int64 result; // rax

  result = 1LL;
  *(_WORD *)(a1 + 1686) = 1;
  if ( *(_WORD *)(a1 + 1684) == 1 )
    return CsrBasepNlsUpdateCacheCount();
  return result;
}
