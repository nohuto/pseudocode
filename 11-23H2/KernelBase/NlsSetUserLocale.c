/*
 * XREFs of NlsSetUserLocale @ 0x180141A50
 * Callers:
 *     NlsUpdateLocale @ 0x180137750 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     SetUserInfo @ 0x180139420 (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, _QWORD *a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rbx
  HANDLE *CurrentNlsCache; // rax
  _WORD *v9; // rdx
  __int64 v10; // rax

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v7 = (_QWORD *)NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) != 0 )
    return 123LL;
  CurrentNlsCache = GetCurrentNlsCache(v5, v4, v6);
  if ( !CurrentNlsCache[2] || CurrentNlsCache[2] != v7 )
  {
    v9 = (_WORD *)v7[4];
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    SetUserInfo(L"LocaleName", v9, v10 + 1);
  }
  *a2 = v7;
  return 0LL;
}
