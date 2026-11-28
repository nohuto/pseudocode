/*
 * XREFs of GetLocHashNode @ 0x18003BB90
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x18004A500 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059EC0 (SetThreadLocale.c)
 * Callees:
 *     FindLocaleHashNode @ 0x18003BC18 (FindLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 */

__int64 __fastcall GetLocHashNode(unsigned int a1, int a2)
{
  __int64 LocaleHashNode; // rbx

  LocaleHashNode = ((__int64 (*)(void))FindLocaleHashNode)();
  if ( !LocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(a1);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode();
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(LocaleHashNode + 104);
  return LocaleHashNode;
}
