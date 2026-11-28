/*
 * XREFs of SetUserInfo @ 0x18005747C
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x18012428C (NlsSetUserLocale.c)
 *     SetUserInfoWord @ 0x18013401C (SetUserInfoWord.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     NlsClearAndSpinCache @ 0x1800574B8 (NlsClearAndSpinCache.c)
 *     SetCurrentUserRegValue @ 0x1800574E4 (SetCurrentUserRegValue.c)
 *     DeleteCurrentUserRegValue @ 0x180124224 (DeleteCurrentUserRegValue.c)
 */

__int64 __fastcall SetUserInfo(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue();
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v4 = v3;
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v4;
}
