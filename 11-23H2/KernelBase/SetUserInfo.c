/*
 * XREFs of SetUserInfo @ 0x180139420
 * Callers:
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x18013945C (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x180141A50 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x180136444 (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x180137E00 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x18014197C (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue(a1, a2, a3);
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v7 = v3;
  CurrentNlsCache = GetCurrentNlsCache(v5, v4, v6);
  NlsClearAndSpinCache(CurrentNlsCache);
  return v7;
}
