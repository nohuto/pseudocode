/*
 * XREFs of LdrpFusionManifestCodePages
 * Callers:
 *     LdrpInitializeNlsInfo
 * Callees:
 *     __security_check_cookie
 *     MayBeLocaleName
 *     RtlpGetProcessCodepagesForLocale
 *     RtlQueryActivationContextApplicationSettings
 *     wcscmp
 */

bool __fastcall LdrpFusionManifestCodePages(_DWORD *a1, _DWORD *a2)
{
  ULONG *v4; // r9
  bool v5; // zf
  ULONG *v6; // r9
  wchar_t String1[16]; // [rsp+40h] [rbp-38h] BYREF

  *a1 = 0;
  *a2 = 0;
  if ( RtlQueryActivationContextApplicationSettings(
         0,
         0LL,
         L"http://schemas.microsoft.com/SMI/2019/WindowsSettings",
         L"activeCodePage",
         String1,
         0xFuLL,
         0LL) < 0 )
  {
    goto LABEL_10;
  }
  if ( !wcscmp(String1, L"UTF-8") )
  {
LABEL_9:
    *a1 = 65001;
    *a2 = 65001;
    goto LABEL_10;
  }
  if ( wcscmp(String1, L"Legacy") )
  {
    if ( !MayBeLocaleName(String1) || (int)RtlpGetProcessCodepagesForLocale(String1, a1, a2, v6) >= 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_9;
  }
  RtlpGetProcessCodepagesForLocale(0LL, a1, a2, v4);
  if ( *a1 == 65001 || (v5 = *a1 == 0, !*a1) )
  {
    *a1 = 1252;
    *a2 = 437;
LABEL_10:
    v5 = *a1 == 0;
  }
  return !v5;
}
