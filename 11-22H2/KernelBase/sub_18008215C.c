/*
 * XREFs of sub_18008215C @ 0x18008215C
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
 *     sub_180040BD4 @ 0x180040BD4 (sub_180040BD4.c)
 *     GetStringTypeExW @ 0x18004A610 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059FD0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x18013EE60 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18008215C(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
