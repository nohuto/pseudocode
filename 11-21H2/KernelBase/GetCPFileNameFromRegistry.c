/*
 * XREFs of GetCPFileNameFromRegistry @ 0x1800B0D40
 * Callers:
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x1800B0E24 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetCPFileNameFromRegistry(ULONG a1, wchar_t *a2, unsigned int a3)
{
  const wchar_t *v5; // r8
  _BOOL8 result; // rax
  char *v7; // [rsp+30h] [rbp-2D8h] BYREF
  wchar_t v8[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v9; // [rsp+C0h] [rbp-248h] BYREF

  result = 0;
  if ( NlsConvertIntegerToString(a1, 0xAu, 0, v8, 0x40u) >= 0 )
  {
    if ( (unsigned int)OpenCodePageKey() )
    {
      v7 = &v9;
      if ( !(unsigned int)QueryRegValue(hCodePageKey, v8, (void **)&v7, 0x214u, 1, 0LL) )
      {
        v5 = (const wchar_t *)&v7[*((unsigned int *)v7 + 2)];
        if ( *v5 )
        {
          if ( !a2 || !a3 || StringCchCopyW(a2, a3, v5) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
