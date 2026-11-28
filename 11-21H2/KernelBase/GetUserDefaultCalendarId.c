/*
 * XREFs of GetUserDefaultCalendarId @ 0x180104680
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(_QWORD *a1)
{
  HANDLE *CurrentNlsCache; // rax
  unsigned int v3; // r9d
  int v4; // r8d
  __int64 v6; // rax
  __int64 v7; // rcx

  CurrentNlsCache = GetCurrentNlsCache();
  v3 = 1;
  v4 = *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( (unsigned __int16)(v4 - 1) <= 0x17u && (_WORD)v4 != 0xFFFF && (unsigned __int16)(v4 - 13) > 8u && v4 != 24 )
    return *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( !a1 )
    a1 = CurrentNlsCache[2];
  v6 = a1[6];
  v7 = (unsigned int)(*(_DWORD *)(a1[5] + 124LL) + 1);
  if ( *(_WORD *)(v6 + 2 * v7) )
    return *(unsigned __int16 *)(v6 + 2 * v7);
  return v3;
}
