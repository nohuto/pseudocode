/*
 * XREFs of GetUserDefaultCalendarId @ 0x180137170
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  HANDLE *CurrentNlsCache; // rax
  unsigned int v5; // r9d
  __int16 v6; // r8
  HANDLE *v7; // r11
  int v8; // r10d
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx

  v3 = a1;
  CurrentNlsCache = GetCurrentNlsCache(a1, a2, a3);
  v5 = 1;
  v6 = -1;
  v7 = CurrentNlsCache;
  v8 = *((unsigned __int16 *)CurrentNlsCache + 632);
  result = *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( (unsigned __int16)(v8 - 1) <= 0x17u )
    v6 = v8;
  if ( v6 == -1 || (unsigned __int16)(v8 - 13) <= 8u || v8 == 24 )
  {
    if ( !v3 )
      v3 = (__int64)v7[2];
    v10 = *(_QWORD *)(v3 + 48);
    v11 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v3 + 40) + 124LL) + 1);
    if ( *(_WORD *)(v10 + 2 * v11) )
      return *(unsigned __int16 *)(v10 + 2 * v11);
    return v5;
  }
  return result;
}
