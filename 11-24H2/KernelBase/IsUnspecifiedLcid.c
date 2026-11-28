/*
 * XREFs of IsUnspecifiedLcid @ 0x18003B9E0
 * Callers:
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 *     InsertLocaleHashNode @ 0x18003C7C0 (InsertLocaleHashNode.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0C0 (GetLocaleInfoW.c)
 *     NlsUpdateLocale @ 0x1800B5920 (NlsUpdateLocale.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsUnspecifiedLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
