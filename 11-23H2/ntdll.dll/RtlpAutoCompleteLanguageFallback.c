/*
 * XREFs of RtlpAutoCompleteLanguageFallback
 * Callers:
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     RtlpGetCompleteLanguageFallback
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

__int64 __fastcall RtlpAutoCompleteLanguageFallback(__int64 a1, const wchar_t *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  __int64 v7; // rax
  wchar_t *i; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int16 v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-40h] BYREF

  if ( !a1 || !a2 || !*a2 )
  {
    return 3221225485LL;
  }
  result = RtlpMuiRegGetInstalledLanguageIndexByName(a1, a2, 1, &v11);
  if ( (int)result < 0 )
  {
    return result;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( !v5 )
  {
    return 3221226021LL;
  }
  if ( *(unsigned __int16 *)(v5 + 6) <= (unsigned int)v11 )
  {
    return 3221226021LL;
  }
  if ( !*(_QWORD *)(v5 + 16) )
  {
    return 3221226021LL;
  }
  v6 = (_BYTE *)(*(_QWORD *)(v5 + 16) + 28LL * (unsigned int)v11);
  if ( !v6 )
  {
    return 3221226021LL;
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  for ( i = (wchar_t *)&a2[v7 + 1]; i; i += v9 + 1 )
  {
    if ( !*i )
    {
      break;
    }
    result = RtlpMuiRegGetFallbackLanguageInfoByName(a1, (__int64)v6, i, 1, (__int64)v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = v12;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( i[v9] );
  }
  if ( (*v6 & 6) == 0 )
  {
    return 0LL;
  }
  v10 = i - a2;
  if ( (unsigned int)v10 >= 0x105 )
  {
    return 3221225507LL;
  }
  result = RtlpGetCompleteLanguageFallback(a1, v6, 0LL, i, 261 - (int)v10);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
