/*
 * XREFs of GetUserOverrideString @ 0x180039FF0
 * Callers:
 *     GetNumberFormatWorker @ 0x18000401C (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x180004218 (DoFormatNumber.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18006D4E8 (EnumDateTime.c)
 *     GetUserInfo @ 0x180137200 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x18013ECD4 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x18013F540 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x18005CB9C (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x18005CF74 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall GetUserOverrideString(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // ebx
  char *v11; // rdi
  unsigned __int64 v12; // rsi
  HANDLE *CurrentNlsCache; // rbp
  unsigned __int64 v14; // rdx
  _WORD *v15; // rcx
  signed __int64 v16; // rdi
  __int16 v17; // ax
  _WORD *v18; // rax
  int v20; // eax
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( !a2 && !a3 )
    return 0LL;
  v12 = a5;
  if ( a5 < 2 )
    return 0LL;
  CurrentNlsCache = GetCurrentNlsCache(a1, a2, a3);
  if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
  {
    Handle = 0LL;
    v20 = OpenRegistryInternationalKey(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v20 != 0));
    NlsUpdateCacheInfo(CurrentNlsCache + 3, Handle, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  if ( !a2 || (v11 = (char *)CurrentNlsCache + a2 + 24) == 0LL || *(_WORD *)v11 == 0xFFFF )
  {
    if ( a3 )
    {
      v11 = (char *)CurrentNlsCache + a3 + 24;
      if ( CurrentNlsCache[2] != (HANDLE)a1 )
        goto LABEL_28;
    }
    if ( !v11 || *(_WORD *)v11 == 0xFFFF )
      goto LABEL_28;
  }
  if ( v12 > 0x7FFFFFFF )
    goto LABEL_28;
  v14 = *(unsigned __int16 *)v11 + 1LL - v12;
  v15 = a4;
  v16 = v11 - (char *)a4;
  do
  {
    if ( !(v14 + v12) )
      break;
    v17 = *(_WORD *)((char *)v15 + v16);
    if ( !v17 )
      break;
    *v15++ = v17;
    --v12;
  }
  while ( v12 );
  v18 = v15 - 1;
  if ( v12 )
    v18 = v15;
  *v18 = 0;
  if ( !v12 )
LABEL_28:
    *a4 = -1;
  if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( a6 && !a4[1] )
    return 0LL;
  LOBYTE(v6) = *a4 != 0xFFFF;
  return v6;
}
