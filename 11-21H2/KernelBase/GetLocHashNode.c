/*
 * XREFs of GetLocHashNode @ 0x1800541C0
 * Callers:
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18004CD90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     LCIDToLocaleName @ 0x180053F40 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x18005B6C0 (SetThreadLocale.c)
 *     GetStringTypeExW @ 0x18005BA90 (GetStringTypeExW.c)
 * Callees:
 *     MakeLocHashNode @ 0x180035D58 (MakeLocHashNode.c)
 *     FindLocaleHashNode @ 0x180054248 (FindLocaleHashNode.c)
 */

__int64 __fastcall GetLocHashNode(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 LocaleHashNode; // rbx
  unsigned int v6; // ecx

  v3 = a1;
  LocaleHashNode = FindLocaleHashNode(a1);
  if ( !LocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(v3);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v6);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(LocaleHashNode + 104);
  return LocaleHashNode;
}
