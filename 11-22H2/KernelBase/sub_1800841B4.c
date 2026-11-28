/*
 * XREFs of sub_1800841B4 @ 0x1800841B4
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     sub_180084374 @ 0x180084374 (sub_180084374.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 sub_1800841B4()
{
  __int16 v0; // cx
  unsigned int v1; // ebx
  char *v3; // [rsp+30h] [rbp-248h] BYREF
  char v4; // [rsp+40h] [rbp-238h] BYREF

  v0 = word_1803835C4;
  v1 = 0;
  if ( !word_1803835C4 )
  {
    v3 = &v4;
    if ( (unsigned int)sub_180084374()
      && (int)sub_1800406EC(qword_180383BC0, L"AllowDeprecatedCP", (void **)&v3, 0x214u, 4, 0LL) >= 0
      && *((_DWORD *)v3 + 1) == 4 )
    {
      v0 = (*(_DWORD *)&v3[*((unsigned int *)v3 + 2)] == 1111573537) + 1;
    }
    else
    {
      v0 = 1;
    }
    word_1803835C4 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
