/*
 * XREFs of RtlpMuiRegAddLanguageByName
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegInitPartialLanguage
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddLanguageByName(_QWORD *a1, void *a2, WCHAR *a3, __int16 a4, int a5, __int16 *a6)
{
  __int64 result; // rax
  char v10; // al
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+38h] [rbp-18h]

  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  result = RtlpMuiRegInitAnyLanguage((__int64)a1, (__int64)&v11, a3, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = v11;
  if ( (v11 & 4) != 0 )
  {
    result = RtlpMuiRegInitLIPLanguage((__int64)a1, a2, &v11);
LABEL_9:
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = v11;
    goto LABEL_4;
  }
  if ( (v11 & 2) != 0 )
  {
    result = RtlpMuiRegInitPartialLanguage((__int64)a1, (__int64)a2, &v11);
    goto LABEL_9;
  }
LABEL_4:
  if ( (v10 & 4) != 0 )
  {
    result = RtlpIsALicensedLIPLanguage((__int64)a1, a3);
  }
  else
  {
    result = RtlpIsALicensedRegularLanguage(a1, a3);
  }
  if ( (int)result >= 0 )
  {
    LOWORD(v11) = v11 | 0x820;
    RtlpMuiRegAddAlternateCodePage((__int64)&v11, a2);
    return RtlpMuiRegGetOrAddLangInfo(a1 + 3, (__int64)&v11, a6);
  }
  return result;
}
