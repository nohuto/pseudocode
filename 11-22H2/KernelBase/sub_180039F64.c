/*
 * XREFs of sub_180039F64 @ 0x180039F64
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 * Callees:
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 */

HANDLE *sub_180039F64()
{
  if ( dword_1803833D0 != *(_DWORD *)(qword_1803833E0 + 1656) )
    word_1803833D6 = 1;
  if ( word_1803833D6 )
    sub_18005CA90(&qword_180382D40, 1LL);
  return &qword_180382D40;
}
