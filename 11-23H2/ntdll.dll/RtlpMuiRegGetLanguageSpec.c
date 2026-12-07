/*
 * XREFs of RtlpMuiRegGetLanguageSpec
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegAddNeutralLanguage
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetOrAddString
 */

__int64 __fastcall RtlpMuiRegGetLanguageSpec(__int64 a1, const WCHAR *a2, char *a3, __int64 a4, __int16 *a5)
{
  __int16 v6; // bx
  char v9; // di
  __int64 result; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF
  DWORD Lcid; // [rsp+70h] [rbp+18h] BYREF
  __int16 v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v13 = 0;
  v9 = 0;
  RtlInitUnicodeString(&String, a2);
  if ( RtlCultureNameToLCID(&String, &Lcid) )
  {
    v6 = Lcid;
    if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
    {
      v9 = 1;
LABEL_4:
      result = 0LL;
      goto LABEL_5;
    }
    result = RtlpMuiRegGetOrAddString(a1, a2, 1, &v13);
    if ( (int)result >= 0 )
    {
      v6 = v13;
      v9 = 3;
      goto LABEL_4;
    }
    v6 = 0;
  }
  else
  {
    result = 3221225485LL;
  }
LABEL_5:
  if ( a3 )
  {
    *a3 = v9;
  }
  if ( a5 )
  {
    *a5 = v6;
  }
  return result;
}
