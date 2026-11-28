/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x1800B689C
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 * Callees:
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x1800B0E24 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  unsigned int v1; // ebx
  char *v3; // [rsp+30h] [rbp-248h] BYREF
  char v4; // [rsp+40h] [rbp-238h] BYREF

  v0 = word_18033A988;
  v1 = 0;
  if ( !word_18033A988 )
  {
    v3 = &v4;
    if ( (unsigned int)OpenCodePageKey()
      && (int)QueryRegValue(hCodePageKey, L"AllowDeprecatedCP", (void **)&v3, 0x214u, 4, 0LL) >= 0
      && *((_DWORD *)v3 + 1) == 4 )
    {
      v0 = (*(_DWORD *)&v3[*((unsigned int *)v3 + 2)] == 1111573537) + 1;
    }
    else
    {
      v0 = 1;
    }
    word_18033A988 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
