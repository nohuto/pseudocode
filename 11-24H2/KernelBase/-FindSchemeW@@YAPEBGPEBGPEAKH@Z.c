/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800BDCF0
 * Callers:
 *     UrlFixupW @ 0x18012F390 (UrlFixupW.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall FindSchemeW(const unsigned __int16 *a1, unsigned int *a2, int a3)
{
  const unsigned __int16 *v3; // r9
  unsigned int i; // r10d
  unsigned __int16 v5; // ax
  const unsigned __int16 *result; // rax

  *a2 = 0;
  v3 = a1;
  for ( i = 0; ; ++i )
  {
    v5 = *v3;
    if ( !*v3 )
      return 0LL;
    if ( v5 == 58 || a3 && v5 == 59 )
      break;
    if ( (v5 & 0xFF80) != 0 )
      return 0LL;
    if ( (unsigned __int16)((char)v5 - 32) > 0x5Fu || (byte_1802A5AB0[2 * (unsigned __int16)(char)v5 - 64] & 5) == 0 )
      return 0LL;
    ++v3;
  }
  if ( i <= 1 )
    return 0LL;
  result = a1;
  *a2 = i;
  return result;
}
