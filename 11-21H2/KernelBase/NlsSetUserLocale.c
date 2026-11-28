/*
 * XREFs of NlsSetUserLocale @ 0x18010ED3C
 * Callers:
 *     NlsUpdateLocale @ 0x180104C60 (NlsUpdateLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     SetUserInfo @ 0x1801066A8 (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(__int16 *a1, _QWORD *a2)
{
  _BYTE *NamedLocaleHashNode; // rax
  _QWORD *v4; // rbx
  HANDLE *CurrentNlsCache; // rax
  _WORD *v6; // rdx
  __int64 v7; // rax

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v4 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (NamedLocaleHashNode[76] & 0x10) != 0 )
    return 123LL;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( !CurrentNlsCache[2] || CurrentNlsCache[2] != v4 )
  {
    v6 = (_WORD *)v4[4];
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    SetUserInfo(L"LocaleName", v6, v7 + 1);
  }
  *a2 = v4;
  return 0LL;
}
