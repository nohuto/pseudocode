/*
 * XREFs of SetUserOverrideSparse @ 0x180106750
 * Callers:
 *     SetCalendarInfoW @ 0x180105170 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     OpenRegKeyForUser @ 0x1800395BC (OpenRegKeyForUser.c)
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     SetRegValue @ 0x18007E444 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     NlsClearAndSpinCache @ 0x18010EC68 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserOverrideSparse(__int64 a1, const WCHAR *a2, void *a3, int a4)
{
  wchar_t *v6; // r8
  char *v8; // r11
  NTSTATUS v9; // ebx
  HANDLE v10; // rbx
  DWORD v11; // ecx
  HANDLE *CurrentNlsCache; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[34]; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+94h] [rbp-6Ch]

  KeyHandle = 0LL;
  v6 = (wchar_t *)aControlPanelIn_0;
  if ( a1 )
  {
    if ( StringCchCopyW(pszDest, 0x200uLL, aControlPanelIn_0) < 0 )
      goto LABEL_13;
    v17 = 92;
    if ( (int)StringCchCatW(pszDest, 512LL, v8) < 0 )
      goto LABEL_13;
    v6 = pszDest;
  }
  if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)v6, 0x2001Fu, 3) < 0 )
  {
LABEL_13:
    v11 = 1009;
    goto LABEL_14;
  }
  if ( a3 && a4 > 0 )
  {
    v9 = SetRegValue(KeyHandle, a2, a3, 2 * a4);
  }
  else
  {
    v10 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, a2);
    NtDeleteValueKey(v10, &DestinationString);
    v9 = (int)KeyHandle;
  }
  NtClose(KeyHandle);
  if ( v9 >= 0 )
  {
    CurrentNlsCache = GetCurrentNlsCache();
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  v11 = 12;
LABEL_14:
  SetLastError_0(v11);
  return 0LL;
}
