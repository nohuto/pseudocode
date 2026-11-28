/*
 * XREFs of IsTransientLcid @ 0x18007FBA4
 * Callers:
 *     InsertLocaleHashNode @ 0x180036218 (InsertLocaleHashNode.c)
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
 *     LCIDToLocaleName @ 0x180053F40 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x18005B6C0 (SetThreadLocale.c)
 *     GetStringTypeExW @ 0x18005BA90 (GetStringTypeExW.c)
 *     NlsUpdateLocale @ 0x180104C60 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
