/*
 * XREFs of GetLocaleInfoW @ 0x18005F0C0
 * Callers:
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x18005EB40 (GetLocaleInfoA.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  __int64 v5; // rbx
  _DWORD *v8; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v11; // rcx

  v5 = Locale;
  v8 = CheckSpecialLocales(Locale);
  if ( v8 )
    goto LABEL_11;
  LocaleHashNode = *((_QWORD *)P
                   + (((unsigned __int8)v5 ^ (unsigned __int8)((v5 ^ ((unsigned __int64)(unsigned int)v5 >> 7)) >> 7)) & 0x7F));
  if ( LocaleHashNode )
  {
    do
    {
      if ( *(_DWORD *)LocaleHashNode == (_DWORD)v5 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( LocaleHashNode )
      goto LABEL_21;
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(v5);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v11);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
  {
LABEL_21:
    v8 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v8 )
      goto LABEL_11;
  }
  if ( IsUnspecifiedLcid(v5) )
  {
    v8 = GetCurrentNlsCache()[2];
    if ( v8 )
    {
LABEL_11:
      if ( cchData >= 0 && (lpLCData || !cchData) )
        return GetLocaleInfoHelper(v8, LCType, lpLCData, (unsigned int)cchData);
    }
  }
  SetLastError_0(0x57u);
  return 0;
}
