/*
 * XREFs of SetUserInfo @ 0x1801066A8
 * Callers:
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1801066E4 (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x18010ED3C (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x1801039D0 (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x1801052D0 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x18010EC68 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue(a1, a2, a3);
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v4 = v3;
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v4;
}
